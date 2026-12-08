/*
 * FUN_1001caa0 at 1001caa0
 * undefined FUN_1001caa0(void)
 * Address ranges: 1001caa0-1001cb9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001caa0(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = param_1[0xb];
  puVar1 = (uint *)&DAT_00000dd0;
  if (iVar4 != 0) {
    puVar1 = (uint *)(iVar4 + -0x58e4);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_10176b54 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
    if (iVar4 == 0) {
      FUN_10007280(0);
    }
  }
  iVar2 = param_1[0xb];
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = iVar2 + -0x66b4;
  }
  FUN_1000d680(iVar4,param_1);
  FUN_1001cba0(param_1);
  *param_1 = &PTR_thunk_FUN_10133950_1015f848;
  FUN_1001cd70(param_1 + 8);
  FUN_101326d0(param_1,0x4c);
  if (bVar3) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return;
}

