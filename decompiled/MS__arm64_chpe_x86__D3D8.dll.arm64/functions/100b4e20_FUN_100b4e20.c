/*
 * FUN_100b4e20 at 100b4e20
 * undefined FUN_100b4e20(void)
 * Address ranges: 100b4e20-100b4e83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b4e20(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  FUN_100239c0(param_1);
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x94f);
  iVar2 = *(int *)(iVar2 + 0x737);
  if (*piVar1 != iVar2) {
    *piVar1 = iVar2;
    FUN_100b18e0(*(undefined4 *)(param_1 + 0x51c),param_1);
  }
  return;
}

