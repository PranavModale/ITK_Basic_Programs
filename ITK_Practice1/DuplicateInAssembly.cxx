#include"Header.h"

int BOMFuntion(tag_t top_bom_line)
{
	int status = ITK_ok;

	tag_t* children = NULL;
	int count = 0;
	char* id = NULL;

	status = BOM_line_ask_all_child_lines(top_bom_line, &count, &children);
	ERRHAND;
	status = AOM_ask_value_string(top_bom_line, bomAttr_itemId, &id);
	ERRHAND;

	if (children)
		MEM_free(children);
	if (id)
		MEM_free(id);

	return status;
}
int PrintDuplicateFindNumbers()
{
	int status = ITK_ok;

	tag_t window, top_bom_line, item = NULLTAG;

	status = ITEM_find_item("000031", &item);
	ERRHAND;
	status = BOM_create_window(&window);
	ERRHAND;
	status = BOM_set_window_top_line(window, item, NULLTAG, NULLTAG, &top_bom_line);
	ERRHAND;

	BOMFuntion(top_bom_line);

	return status;
}