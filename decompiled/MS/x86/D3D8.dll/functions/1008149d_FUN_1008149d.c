/*
 * FUN_1008149d at 1008149d
 * undefined __fastcall FUN_1008149d(int param_1)
 * Address ranges: 1008149d-100814b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1008149d(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uStack_8;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0x54);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)(param_1 + 0x50) + iVar2 + -1 != 0) {
    return;
  }
  puVar3 = (uint *)(*(int *)(param_1 + 0x2c) + -0x4dd4);
  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar3 = (uint *)&DAT_00000b0c;
  }
  uStack_8 = param_1;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*puVar3 >> 2) & 1);
  FUN_10006808((void *)(-(uint)(*(int *)(param_1 + 0x2c) != 0) & *(int *)(param_1 + 0x2c) - 0x58e0U)
               ,param_1);
  FUN_1000dc62(param_1);
  if (param_1 != 0) {
    FUN_1000db72((undefined4 *)param_1);
    FUN_100ae36c((LPVOID)param_1);
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return;
}

