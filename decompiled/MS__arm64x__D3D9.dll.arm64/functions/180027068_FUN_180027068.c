/*
 * FUN_180027068 at 180027068
 * undefined FUN_180027068(void)
 * Address ranges: 180027068-1800270c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027068(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = FUN_180026ba0();
  FUN_180026c98(param_1,1,uVar1);
  lVar2 = (**(code **)(*param_1 + 0x28))(param_1);
  if (lVar2 != 0) {
    (*__imp_USER32_dll_PostMessageW)(lVar2,0x20,0,0);
  }
  return;
}

