/*
 * FUN_100d2d90 at 100d2d90
 * undefined FUN_100d2d90(void)
 * Address ranges: 100d2d90-100d2ebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d2d90(int param_1,int param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar3 == 0) {
      FUN_10006d80(0);
      bVar2 = true;
    }
  }
  *param_3 = 0;
  iVar3 = *(int *)(param_1 + param_2 * 4 + -0x494c);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x18);
    if (iVar1 == 3) {
      *param_3 = iVar3 + 0x78;
      FUN_100c33b0(iVar3 + 0x78);
    }
    else if (iVar1 == 4) {
      *param_3 = iVar3 + 200;
      FUN_100d94c0(iVar3 + 200);
    }
    else if (iVar1 == 5) {
      *param_3 = iVar3 + 0x78;
      FUN_100c33b0(iVar3 + 0x78);
    }
  }
  if (bVar2) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return 0;
}

