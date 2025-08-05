#include"Header.h"
fstream out("C:\\Users\\Admin\\OneDrive\\Desktop\\item.csv", ios::out);

int bom_line_ask_child_line(tag_t child_line, int depth)
{
    int status = ITK_ok;
    tag_t* children = NULL;
    int count = 0;
    char* id = NULL;

    status = BOM_line_ask_all_child_lines(child_line, &count, &children);
    ERRHAND;
    status = AOM_ask_value_string(child_line, bomAttr_itemId, &id);
    ERRHAND;

    for (int i = 0; i < depth; ++i)
        out << ",";

    out << id << "\n";

    for (int i = 0; i < count; i++)
    {
        bom_line_ask_child_line(children[i], depth + 1);
    }

    if (children)
        MEM_free(children);
    if (id)
        MEM_free(id);

    return status;
}

int bom()
{
	int status = ITK_ok;
	tag_t window, top_bom_line, item = NULLTAG;

	status = ITEM_find_item("000031", &item);
	ERRHAND;
	status = BOM_create_window(&window);
	ERRHAND;
	status = BOM_set_window_top_line(window, item, NULLTAG, NULLTAG, &top_bom_line);
	ERRHAND;
	
	bom_line_ask_child_line(top_bom_line, 0);
	out.close();
	return status;
}