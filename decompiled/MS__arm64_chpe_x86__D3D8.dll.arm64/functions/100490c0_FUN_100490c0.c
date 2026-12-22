/*
 * FUN_100490c0 at 100490c0
 * undefined FUN_100490c0(void)
 * Address ranges: 100490c0-10049273
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100490c0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  int iVar11;
  
  puVar9 = (undefined4 *)FUN_1011e1a0(0x3c);
  if (puVar9 != (undefined4 *)0x0) {
    uVar5 = *(undefined4 *)(param_1 + 200);
    uVar6 = *(undefined4 *)(param_1 + 0xc4);
    puVar9[2] = param_1;
    puVar9[3] = uVar6;
    puVar9[4] = 0;
    puVar9[5] = uVar5;
    puVar9[6] = param_2;
    puVar9[8] = 0xffffffff;
    *(undefined2 *)(puVar9 + 9) = 0;
    puVar9[7] = param_3;
    *(undefined8 *)(puVar9 + 10) = 0;
    *(undefined8 *)(puVar9 + 0xc) = 0;
    puVar9[0xe] = 0;
    if (param_3 == 2 && (param_3 == 2 && param_2 != 0)) {
      puVar9[7] = 0;
    }
    *puVar9 = &PTR_FUN_1014884c;
    puVar9[1] = &PTR_FUN_10148750;
    uVar10 = FUN_10049ff0(puVar9 + 1);
    if ((uVar10 & 1) != 0) {
      if (param_3 != 1) {
        return puVar9;
      }
      puVar4 = (undefined4 *)0x0;
      if (puVar9 != (undefined4 *)0x0) {
        puVar4 = puVar9 + 1;
      }
      puVar1 = (uint *)(param_1 + 0xd8);
      puVar2 = (uint *)(param_1 + 0xdc);
      piVar3 = (int *)(param_1 + 0xd4);
      uVar7 = *puVar2;
      if (*puVar1 == uVar7) {
        uVar8 = uVar7 << 1;
        if (uVar7 == 0) {
          uVar8 = 0x10;
        }
        iVar11 = uVar8 * 4;
        if (uVar8 >> 0x1e != 0) {
          iVar11 = -1;
        }
        iVar11 = FUN_1011e290(iVar11);
        if (iVar11 == 0) {
          return puVar9;
        }
        FUN_1011ec30(iVar11,*piVar3,((ulonglong)*puVar2 & 0x3fffffff) << 2);
        FUN_1011e2b0(*piVar3);
        *piVar3 = iVar11;
        *puVar2 = uVar8;
      }
      *(undefined4 **)(*piVar3 + *puVar1 * 4) = puVar4;
      *puVar1 = *puVar1 + 1;
      return puVar9;
    }
    FUN_10064050(puVar9);
    FUN_1011e240(puVar9,0x3c);
  }
  return (undefined4 *)0x0;
}

