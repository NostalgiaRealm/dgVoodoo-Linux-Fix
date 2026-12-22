/*
 * FUN_100d9b90 at 100d9b90
 * undefined FUN_100d9b90(void)
 * Address ranges: 100d9b90-100d9ca7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d9b90(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (uint *)&DAT_00000b0c;
  if (*(int *)(param_1 + -0xb4) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -0xb4) + -0x4dd4);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar4 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar4 == 0) {
      FUN_10006d80(0);
    }
  }
  uVar3 = 0x8876086c;
  if ((param_2 < *(ushort *)(param_1 + -0x98)) && (param_3 != 0)) {
    uVar3 = FUN_100d8150(*(int *)(param_1 + param_2 * 4 + -0x90) + 0x94,&DAT_10148190,param_3);
  }
  if (bVar2) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar3;
}

