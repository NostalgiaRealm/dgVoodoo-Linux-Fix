/*
 * FUN_1011a678 at 1011a678
 * undefined FUN_1011a678(void)
 * Address ranges: 1011a678-1011a81b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1011a678(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  
  piVar1 = param_1 + 1;
  *param_1 = *param_2;
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    piVar7 = (int *)(iVar4 + -4);
    iVar5 = *piVar7;
    iVar4 = iVar4 + iVar5 * 0x1c;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      FUN_10156270(*(undefined4 *)(iVar4 + -0xc));
      FUN_10156270(*(undefined4 *)(iVar4 + -0x18));
      iVar4 = iVar4 + -0x1c;
    }
    FUN_10156280(piVar7,*piVar7 * 0x1c + 4);
  }
  puVar2 = param_1 + 2;
  *piVar1 = 0;
  puVar3 = param_2 + 2;
  puVar2[0] = 0;
  puVar2[1] = 0;
  if (*puVar3 != 0) {
    uVar6 = param_2[3];
    uVar10 = (uint)((ulonglong)uVar6 * 0x1c);
    if ((ulonglong)uVar6 * 0x1c >> 0x20 != 0) {
      uVar10 = 0xffffffff;
    }
    iVar4 = uVar10 + 4;
    if (0xfffffffb < uVar10) {
      iVar4 = -1;
    }
    puVar9 = (uint *)FUN_10156250(iVar4);
    if (puVar9 == (uint *)0x0) {
      *piVar1 = 0;
    }
    else {
      *puVar9 = uVar6;
      puVar9 = puVar9 + 1;
      puVar8 = puVar9;
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[6] = 0;
        puVar8 = puVar8 + 7;
      }
      *piVar1 = (int)puVar9;
      if (puVar9 != (uint *)0x0) {
        iVar4 = param_2[1];
        uVar6 = *puVar3;
        uVar10 = 0;
        if (uVar6 != 0) {
          do {
            FUN_1011a820(puVar9 + uVar10 * 7,iVar4 + uVar10 * 0x1c);
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar6);
        }
        *puVar2 = *puVar3;
        param_1[3] = param_2[3];
      }
    }
  }
  return param_1;
}

