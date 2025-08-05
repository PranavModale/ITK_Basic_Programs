#include"Header.h"

int Dataset()
{
	int status = ITK_ok;
	tag_t item, rev, type, create_input, relation, relation_type,dt = NULLTAG;

	status = ITEM_find_item("000033", &item);
	status = ITEM_ask_latest_rev(item, &rev);
//	status = TCTYPE_find_type("PDF", "Dataset", &type);
//	ERRHAND;
	/*status = TCTYPE_construct_create_input(type, &create_input);
	status = AOM_set_value_string(create_input, "object_name", "My_DT");
	status = TCTYPE_create_object(create_input, &dt);
	ERRHAND;
	status = AOM_save_without_extensions(dt);
	ERRHAND;*/

	status = AE_find_dataset2("My_DT", &dt);
	ERRHAND;

	/*status = GRM_find_relation_type("IMAN_specification", &relation_type);
	status = GRM_create_relation(rev, dt, relation_type,NULLTAG, &relation);
	status = GRM_save_relation(relation);
	ERRHAND;*/

	status = AOM_lock(dt);
	/*status = AE_import_named_ref(dt, "PDF_Reference", "G:\\ITK_PRANAV\\classification.pdf", "", SS_BINARY);
	status = AOM_save_without_extensions(dt);*/
	

	status = AE_export_named_ref(dt, "PDF_Reference", "G:\\Devashish_ITK\\classification.pdf");
	status = AOM_unlock(dt);
	ERRHAND;
	if (status == ITK_ok)
	{

		cout << "\n\n\t Code runs successfully";
	}
	return status;
}