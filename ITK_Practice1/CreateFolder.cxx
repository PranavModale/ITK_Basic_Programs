#include"Header.h"

int CreateFolder()
{
	int status = ITK_ok;

	tag_t user, home_folder, new_folder, item, rev = NULLTAG;

	status = SA_find_user2("dcproxy", &user);
	status= SA_ask_user_home_folder(user, &home_folder);
	status= FL_create2("TestFolder1", "Custom folder", &new_folder);
	status = AOM_save_without_extensions(new_folder);
	ERRHAND;
	status = FL_insert(home_folder, new_folder, 179);
	status = AOM_save_without_extensions(home_folder);
	ERRHAND;
	status = ITEM_create_item(NULL, "MOUSE", NULL, NULL, &item, &rev);
	status = AOM_save_without_extensions(item);
	ERRHAND;
	status = FL_insert(new_folder, item, 180);
	status = AOM_save_without_extensions(new_folder);
	ERRHAND;

	if (status == ITK_ok)
	{
		cout << "\n\n\t Code runs successfully";
	}

	return status;
}