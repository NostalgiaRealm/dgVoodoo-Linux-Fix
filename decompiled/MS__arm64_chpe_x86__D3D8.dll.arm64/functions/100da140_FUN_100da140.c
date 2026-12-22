/*
 * FUN_100da140 at 100da140
 * undefined FUN_100da140(void)
 * Address ranges: 100da140-100da293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100da140(int param_1,uint param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0x8876086c;
  if (param_2 < *(ushort *)(param_1 + -0x98)) {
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
      iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar3 == 0) {
        FUN_10006d80(0);
      }
    }
    iVar3 = *(int *)(param_1 + param_2 * 4 + -0x90);
    if ((*(int *)(iVar3 + 0x74) != 3) &&
       ((*(char *)(*(int *)(iVar3 + 0x5c) + 0x58bd) == '\0' || (*(int *)(iVar3 + 0x74) != 0)))) {
      if (*(int *)(iVar3 + 0x20) != 0) {
        *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x34) | 1;
      }
      FUN_1000d280(*(int *)(iVar3 + 0x5c),*(undefined4 *)(iVar3 + 0x60));
    }
    *(undefined1 *)(iVar3 + 0x92) = 0;
    uVar4 = 0;
    if (bVar2) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar4;
}

