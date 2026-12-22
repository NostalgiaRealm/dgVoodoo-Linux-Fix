/*
 * FUN_10055ff8 at 10055ff8
 * undefined FUN_10055ff8(void)
 * Address ranges: 10055ff8-1005615f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10055ff8(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  undefined8 uVar11;
  uint uVar12;
  
  puVar1 = (uint *)(param_1 + 2);
  puVar2 = (uint *)(param_1 + 1);
  uVar12 = *puVar1;
  if (*puVar2 == uVar12) {
    uVar7 = uVar12 << 1;
    if (uVar12 == 0) {
      uVar7 = 0x10;
    }
    uVar12 = uVar7 * 0x10;
    if (uVar7 >> 0x1c != 0) {
      uVar12 = 0xffffffff;
    }
    iVar3 = uVar12 + 4;
    if (0xfffffffb < uVar12) {
      iVar3 = -1;
    }
    puVar10 = (uint *)FUN_1008d240(iVar3);
    if (puVar10 != (uint *)0x0) {
      puVar4 = puVar10 + 1;
      *puVar10 = uVar7;
      puVar10 = puVar4;
      for (uVar12 = uVar7; uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10 = puVar10 + 4;
      }
      if (puVar4 != (uint *)0x0) {
        iVar3 = *param_1;
        uVar5 = *puVar1;
        uVar12 = 0;
        if (uVar5 != 0) {
          do {
            FUN_100562c0(puVar4 + uVar12 * 4,iVar3 + uVar12 * 0x10);
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar5);
        }
        iVar3 = *param_1;
        if (iVar3 != 0) {
          piVar8 = (int *)(iVar3 + -4);
          iVar6 = *piVar8;
          iVar3 = iVar3 + iVar6 * 0x10;
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            iVar9 = iVar3 + -0xc;
            iVar3 = iVar3 + -0x10;
            FUN_10056170(iVar9);
          }
          FUN_1008d270(piVar8,*piVar8 << 4 | 4);
        }
        *param_1 = (int)puVar4;
        *puVar1 = uVar7;
        goto LAB_1005611c;
      }
    }
    uVar11 = 0;
  }
  else {
LAB_1005611c:
    uVar12 = *puVar2;
    *puVar2 = uVar12 + 1;
    FUN_100562c0(*param_1 + uVar12 * 0x10,param_2);
    uVar11 = 1;
  }
  return uVar11;
}

