/*
 * FUN_1008226f at 1008226f
 * undefined __fastcall FUN_1008226f(int * param_1)
 * Address ranges: 1008226f-10082283
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1008226f(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uStack_8;
  
  LOCK();
  piVar1 = param_1 + 0x1c;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (param_1[0x1b] + iVar2 + -1 != 0) {
    return;
  }
  puVar3 = (uint *)(param_1[0xb] + -0x4dd4);
  if (param_1[0xb] == 0) {
    puVar3 = (uint *)&DAT_00000b0c;
  }
  uStack_8 = param_1;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*puVar3 >> 2) & 1);
  FUN_10006781((void *)(-(uint)(param_1[0xb] != 0) & param_1[0xb] - 0x58e0U),(int)param_1);
  FUN_10010cd9((int)param_1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return;
}

