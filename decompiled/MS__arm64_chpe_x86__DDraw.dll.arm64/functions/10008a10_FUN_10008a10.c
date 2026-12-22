/*
 * FUN_10008a10 at 10008a10
 * undefined FUN_10008a10(void)
 * Address ranges: 10008a10-10008d23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10008a10(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  piVar1 = (int *)(param_1 + 0xc4);
  iVar8 = *piVar1;
  if (iVar8 == -1) {
    if ((*(uint *)(param_1 + 0x10) & 3) == 0) {
      iVar8 = (*(code *)PTR_FUN_100c908c)
                        (0xffffffff,0,0x8000004,0,
                         (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) +
                         (*(uint *)(param_1 + 0x10) * 0x40 + 0xfff & 0xfffff000) * 2,0);
      *piVar1 = iVar8;
    }
    else {
      *piVar1 = 0;
      iVar8 = 0;
    }
  }
  puVar2 = (uint *)(param_1 + 0x34);
  if ((*puVar2 >> 4 & 1) == 0) {
    return true;
  }
  cVar4 = *(char *)(param_1 + 0x48);
  bVar7 = true;
  uVar10 = *(int *)(param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000;
  cVar5 = *(char *)(DAT_100cd0c0 + 0x7ec);
  iVar6 = (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14);
  iVar9 = iVar6 + uVar10 * 2;
  if (iVar8 == 0) {
    iVar9 = (*(code *)PTR_FUN_100c916c)(0,iVar9,0x3000,4);
  }
  else {
    iVar9 = (*(code *)PTR_FUN_100c9114)(iVar8,0xf001f,0,0,iVar9);
  }
  if (iVar9 != 0) {
    iVar9 = iVar9 + uVar10;
    *(int *)(param_1 + 0x20) = iVar9;
    if (iVar8 == 0) {
      FUN_1009f030(iVar9,0,iVar6);
    }
    bVar7 = *(int *)(param_1 + 0x20) != 0;
    if ((cVar5 != '\0') && (cVar4 == '\0')) {
      piVar1 = (int *)(param_1 + 0x2c);
      iVar8 = ((uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) + 0xfff >> 0xf) + 1;
      *piVar1 = iVar8;
      iVar8 = FUN_1009ed10(iVar8);
      piVar3 = (int *)(param_1 + 0x24);
      *piVar3 = iVar8;
      if (iVar8 != 0) {
        iVar8 = FUN_1009ed10(*piVar1);
        *(int *)(param_1 + 0x28) = iVar8;
        if (iVar8 == 0) {
          FUN_1009ed30(*piVar3);
          *piVar3 = 0;
        }
        else {
          FUN_1009f030(*piVar3,0,*piVar1);
          FUN_1009f030(*(int *)(param_1 + 0x28),0,*piVar1);
        }
      }
      FUN_10007290(param_1,0,0);
    }
    *puVar2 = *puVar2 & 0xffffffe7;
    uVar10 = 0;
    if (DAT_100cd13c != 0) {
      do {
        if (*(int *)(DAT_100cd138 + uVar10 * 4) == param_1) {
          if (uVar10 != 0xffffffff) goto LAB_10008ce0;
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < DAT_100cd13c);
    }
    if (DAT_100cd13c == DAT_100cd140) {
      if (DAT_100cd140 == 0) {
        uVar10 = 0x10;
      }
      else {
        uVar10 = DAT_100cd140 << 1;
      }
      iVar8 = uVar10 * 4;
      if (uVar10 >> 0x1e != 0) {
        iVar8 = -1;
      }
      iVar8 = FUN_1009ed10(iVar8);
      if (iVar8 == 0) goto LAB_10008ce0;
      FUN_1009f000(iVar8,DAT_100cd138,((ulonglong)DAT_100cd140 & 0x3fffffff) << 2);
      FUN_1009ed30(DAT_100cd138);
      DAT_100cd138 = iVar8;
      DAT_100cd140 = uVar10;
    }
    *(int *)(DAT_100cd138 + DAT_100cd13c * 4) = param_1;
    DAT_100cd13c = DAT_100cd13c + 1;
  }
LAB_10008ce0:
  uVar10 = *puVar2 & 0xffffffdf;
  if (bVar7 != false) {
    uVar10 = *puVar2 | 0x20;
  }
  *puVar2 = uVar10;
  return bVar7;
}

