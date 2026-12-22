/*
 * _grSstWinClose@4 at 180001694
 * ulonglong __fastcall _grSstWinClose@4(int param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180001694-1800016ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong _grSstWinClose_4(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  HMODULE pHVar1;
  ulonglong uVar2;
  
                    /* 0x1694  67  _grSstWinClose@4
                       0x1694  167  grSstWinClose */
  pHVar1 = (HMODULE)FUN_1800067fc();
  uVar2 = FUN_1800075d4(pHVar1,param_1,param_3,param_4);
  return uVar2 & 0xff;
}

