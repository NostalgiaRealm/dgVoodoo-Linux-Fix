/*
 * FUN_10019f33 at 10019f33
 * undefined __fastcall FUN_10019f33(int param_1)
 * Address ranges: 10019f33-10019f60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10019f33(int param_1)

{
  HWND pHVar1;
  undefined4 uVar2;
  
  pHVar1 = *(HWND *)(*(int *)(param_1 + 0xc) + 0x94);
  if (pHVar1 == *(HWND *)(param_1 + 0x28)) {
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    uVar2 = 0;
  }
  FUN_100036e3(*(void **)(param_1 + 0x1c),pHVar1,uVar2,-(uint)(param_1 != 0) & param_1 + 4U);
  return;
}

