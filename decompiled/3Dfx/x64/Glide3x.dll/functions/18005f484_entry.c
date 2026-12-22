/*
 * entry at 18005f484
 * ulonglong __fastcall entry(ulonglong param_1, uint param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18005f484-18005f4e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong entry(ulonglong param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  
  if (param_2 == 1) {
    FUN_18005fa44();
    _initterm((undefined8 *)&DAT_18006b000,(undefined8 *)&DAT_18006b008);
  }
  uVar1 = FUN_180003438(param_1,(ulonglong)param_2,param_3,param_4);
  if (param_2 == 0) {
    FUN_18005fa14();
  }
  return uVar1 & 0xffffffff;
}

