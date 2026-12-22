/*
 * FUN_14000b8d4 at 14000b8d4
 * undefined1 __fastcall FUN_14000b8d4(longlong param_1, undefined8 param_2, int param_3, undefined8 param_4, undefined8 * param_5)
 * Address ranges: 14000b8d4-14000b927
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_14000b8d4(longlong param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined8 *param_5
             )

{
  undefined1 uVar1;
  LRESULT LVar2;
  
  if ((param_3 == 0x4e) && (*(int *)(param_5 + 2) == -0x227)) {
    LVar2 = SendMessageW((HWND)*param_5,0x130b,0,0);
    FUN_14000ef60(param_1,*(int *)(param_5 + 1),(uint)LVar2);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

