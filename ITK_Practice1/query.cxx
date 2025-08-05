#include"Header.h"

int query(char* ID)
{
	int status = ITK_ok;
	tag_t query = NULLTAG;
	int n_found = 0;
	tag_t* results = NULL;

	status = QRY_find2("Item ID", &query);

	char** entries = (char**)MEM_alloc(sizeof(char**));
	entries[0] = (char*)MEM_alloc(strlen("Item ID") * sizeof(char*));
	strcpy(entries[0], "Item ID");
	ERRHAND;
	char** values = (char**)MEM_alloc(sizeof(char**));
	values[0] = (char*)MEM_alloc(strlen(ID) * sizeof(char*));
	strcpy(values[0], ID);
	ERRHAND;

	status = QRY_execute(query, 1, entries, values, &n_found, &results);
	ERRHAND;

	if (n_found>0)
	{
		for (int i = 0;i < n_found;i++)
		{
			char* item_id;
			status = ITEM_ask_id2(results[i], &item_id);
			cout << "\n\n\t Item id is:- " << item_id;
		}
	}
	else
	{
		cout << "\n\n\t Item Not Found";
	}
	

	if (results)
		MEM_free(results);
	return status;
}