#include"Header.h"

int createmultiItem()
{
	int status = ITK_ok;
	int hits = 0;
	tag_t* list = NULL;
	tag_t item, rev = NULLTAG;
	
	status = WSOM_find2("TestFolder1", &hits, &list);
	ERRHAND;

	fstream in("C:\\Users\\Admin\\OneDrive\\Desktop\\item.csv", ios::in);

	string line;

	string Id, Name;
	while (getline(in, line))
	{
		if (line.compare("﻿Id,Name") == 0)
		{
			continue;
		}
		stringstream sstr(line);
		getline(sstr, Id, ',');
		getline(sstr, Name, ',');

		status = ITEM_create_item(Id.c_str(), Name.c_str(), NULL, NULL, &item, &rev);
		status = AOM_save_without_extensions(item);

		cout << "\n\n\tItem with id" << Id << " & name - " << Name << " Created successfully";

		status = FL_insert(list[0], item, 656);
		status = AOM_save_without_extensions(list[0]);
	}

	in.close();
	if (list)
		MEM_free(list);
		
	return status;

}