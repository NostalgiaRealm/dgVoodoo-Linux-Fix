/*
 * FUN_1004f550 at 1004f550
 * undefined FUN_1004f550(void)
 * Address ranges: 1004f550-1004f9bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004f550(int param_1,int *param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_5c;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  
  piVar1 = (int *)(param_4 + 0x10);
  local_5c = 1;
  if (*piVar1 == 0) {
    local_50 = 0;
    local_48 = *(undefined4 *)(param_1 + 0x15c);
    uStack_44 = *(undefined4 *)(param_1 + 0x158);
    iVar10 = (*(code *)PTR_FUN_100c91ec)(&local_50,param_2);
    FUN_10008a10(*(undefined4 *)(param_1 + 4));
    uVar11 = FUN_10055d20(param_1,2,iVar10 == 1,piVar1,param_4 + 0x14,0);
    local_5c = -((int)~uVar11 >> 0x1f);
    if (local_5c == 0) {
      return 0;
    }
  }
  iVar10 = param_2[1];
  piVar2 = (int *)(param_4 + 0x14);
  piVar3 = param_2 + 3;
  iVar6 = *piVar3;
  pbVar4 = (byte *)(*(int *)(param_1 + 4) + 0x1e);
  bVar7 = *pbVar4;
  uVar11 = *piVar1 + iVar10 * *piVar2 + *param_2 * (uint)bVar7;
  iVar9 = param_2[2] - *param_2;
  uVar12 = (uint)bVar7;
  if (bVar7 == 1) {
    uVar13 = param_3 & 0xff;
    param_3 = uVar13 | (uVar13 | (uVar13 | param_3 << 8) << 8) << 8;
  }
  else if (uVar12 == 2) {
    param_3 = param_3 & 0xffff | param_3 << 0x10;
  }
  if ((iVar9 == *(int *)(param_1 + 0x15c)) && (uVar12 * iVar9 == *piVar2)) {
    uVar12 = uVar12 * (iVar6 - iVar10) * iVar9;
    if (0xf < uVar12) {
      bVar7 = *(byte *)((uVar11 & 3) + 0x100c1e08);
      FUN_100b7d70(uVar11,param_3,bVar7);
      uVar12 = uVar12 + (uint)bVar7 * -4;
      iVar10 = uVar11 + (uint)bVar7 * 4;
      uVar11 = 0;
      uVar13 = uVar12 >> 4;
      if (uVar13 != 0) {
        do {
          puVar5 = (undefined8 *)(iVar10 + uVar11 * 0x10);
          uVar11 = uVar11 + 1;
          puVar5[1] = CONCAT44(param_3,param_3);
          *puVar5 = CONCAT44(param_3,param_3);
        } while (uVar11 < uVar13);
      }
      uVar11 = iVar10 + uVar13 * 0x10;
      uVar12 = uVar12 + uVar13 * -0x10;
    }
    FUN_100b7d70(uVar11,param_3,uVar12 >> 2);
    FUN_100b7cc0((uVar12 & 0xfffffffc) + uVar11,param_3 & 0xff,uVar12 & 3);
  }
  else if (uVar12 == 1) {
    if (iVar10 < iVar6) {
      do {
        uVar12 = (uint)*pbVar4 * iVar9;
        uVar13 = uVar11;
        if (0xf < uVar12) {
          bVar7 = *(byte *)((uVar11 & 0xf) + 0x100c1e18);
          FUN_100b7cc0(uVar11,param_3 & 0xff,bVar7);
          uVar12 = uVar12 - bVar7;
          iVar6 = bVar7 + uVar11;
          uVar8 = uVar12 >> 4;
          uVar13 = 0;
          if (uVar8 != 0) {
            do {
              puVar5 = (undefined8 *)(iVar6 + uVar13 * 0x10);
              uVar13 = uVar13 + 1;
              puVar5[1] = CONCAT44(param_3,param_3);
              *puVar5 = CONCAT44(param_3,param_3);
            } while (uVar13 < uVar8);
          }
          uVar12 = uVar12 + uVar8 * -0x10;
          uVar13 = iVar6 + uVar8 * 0x10;
        }
        FUN_100b7cc0(uVar13,param_3 & 0xff,uVar12);
        iVar10 = iVar10 + 1;
        uVar11 = *piVar2 + uVar11;
      } while (iVar10 < *piVar3);
    }
  }
  else if (uVar12 == 2) {
    if (iVar10 < iVar6) {
      do {
        uVar12 = (uint)*pbVar4 * iVar9;
        uVar13 = uVar11;
        if (0xf < uVar12) {
          bVar7 = *(byte *)((uVar11 & 7) + 0x100c1e10);
          FUN_100b7e20(uVar11,param_3 & 0xffff,bVar7);
          uVar12 = uVar12 + (uint)bVar7 * -2;
          iVar6 = uVar11 + (uint)bVar7 * 2;
          uVar8 = uVar12 >> 4;
          uVar13 = 0;
          if (uVar8 != 0) {
            do {
              puVar5 = (undefined8 *)(iVar6 + uVar13 * 0x10);
              uVar13 = uVar13 + 1;
              puVar5[1] = CONCAT44(param_3,param_3);
              *puVar5 = CONCAT44(param_3,param_3);
            } while (uVar13 < uVar8);
          }
          uVar12 = uVar12 + uVar8 * -0x10;
          uVar13 = iVar6 + uVar8 * 0x10;
        }
        FUN_100b7e20(uVar13,param_3 & 0xffff,uVar12 >> 1);
        iVar10 = iVar10 + 1;
        uVar11 = *piVar2 + uVar11;
      } while (iVar10 < *piVar3);
    }
  }
  else if ((uVar12 == 4) && (iVar10 < iVar6)) {
    do {
      uVar12 = (uint)*pbVar4 * iVar9;
      uVar13 = uVar11;
      if (0xf < uVar12) {
        bVar7 = *(byte *)((uVar11 & 3) + 0x100c1e08);
        FUN_100b7d70(uVar11,param_3,bVar7);
        uVar12 = uVar12 + (uint)bVar7 * -4;
        iVar6 = uVar11 + (uint)bVar7 * 4;
        uVar13 = 0;
        uVar8 = uVar12 >> 4;
        if (uVar8 != 0) {
          do {
            puVar5 = (undefined8 *)(iVar6 + uVar13 * 0x10);
            uVar13 = uVar13 + 1;
            puVar5[1] = CONCAT44(param_3,param_3);
            *puVar5 = CONCAT44(param_3,param_3);
          } while (uVar13 < uVar8);
        }
        uVar12 = uVar12 + uVar8 * -0x10;
        uVar13 = iVar6 + uVar8 * 0x10;
      }
      FUN_100b7d70(uVar13,param_3,uVar12 >> 2);
      FUN_100b7cc0((uVar12 & 0xfffffffc) + uVar13,param_3 & 0xff,uVar12 & 3);
      iVar10 = iVar10 + 1;
      uVar11 = *piVar2 + uVar11;
    } while (iVar10 < *piVar3);
  }
  return local_5c;
}

