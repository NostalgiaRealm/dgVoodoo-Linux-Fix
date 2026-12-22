/*
 * FUN_18000fe80 at 18000fe80
 * undefined FUN_18000fe80(void)
 * Address ranges: 18000fe80-18000fed3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18000fe80(longlong param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined8 param_5,
             undefined4 *param_6)

{
  longlong lVar1;
  
  *param_6 = 0;
  if ((param_3 == 0x20) &&
     (lVar1 = (*__imp_USER32_dll_GetClassLongPtrA)(param_2,0xfffffff4), lVar1 != 0)) {
    *(longlong *)(param_1 + -0x20) = lVar1;
    *param_6 = 1;
  }
  return 1;
}

