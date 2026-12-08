/*
 * FUN_180022b50 at 180022b50
 * undefined FUN_180022b50(void)
 * Address ranges: 180022b50-180022bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022b50(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = FUN_180022688();
  FUN_180022780(param_1,1,uVar1);
  lVar2 = (**(code **)(*param_1 + 0x28))(param_1);
  if (lVar2 != 0) {
    (*__imp_USER32_dll_PostMessageW)(lVar2,0x20,0,0);
  }
  return;
}

