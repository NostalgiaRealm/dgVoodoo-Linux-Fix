/*
 * FUN_18001d624 at 18001d624
 * ulonglong * __fastcall FUN_18001d624(longlong param_1, ulonglong * param_2, uint param_3, ulonglong param_4)
 * Address ranges: 18001d624-18001d676
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_18001d624(longlong param_1,ulonglong *param_2,uint param_3,ulonglong param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;
  undefined4 local_res10;
  undefined4 local_res14;
  undefined8 in_stack_ffffffffffffffe8;
  
  local_res8 = *(undefined4 *)(param_1 + 0xa8);
  local_resc = *(undefined4 *)(param_1 + 0xac);
  local_res10 = *(undefined4 *)(param_1 + 0x20 + (ulonglong)param_3 * 8);
  local_res14 = *(undefined4 *)(param_1 + 0x24 + (ulonglong)param_3 * 8);
  FUN_18003eb64((ulonglong *)(param_1 + 8),param_2,(ulonglong *)&local_res10,
                (ulonglong *)&local_res8,in_stack_ffffffffffffffe8,param_4);
  return param_2;
}

