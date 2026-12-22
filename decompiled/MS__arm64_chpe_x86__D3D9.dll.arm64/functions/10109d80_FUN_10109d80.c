/*
 * FUN_10109d80 at 10109d80
 * undefined FUN_10109d80(void)
 * Address ranges: 10109d80-10109e97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10109d80(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (uint *)&DAT_00000dd0;
  if (*(int *)(param_1 + -0xb4) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -0xb4) + -0x58e4);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar4 == 0) {
      FUN_10007af0(0);
    }
  }
  uVar3 = 0x8876086c;
  if ((param_2 < *(ushort *)(param_1 + -0x98)) && (param_3 != 0)) {
    uVar3 = FUN_10108380(*(int *)(param_1 + param_2 * 4 + -0x90) + 0x90,&DAT_10183500,param_3);
  }
  if (bVar2) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar3;
}

