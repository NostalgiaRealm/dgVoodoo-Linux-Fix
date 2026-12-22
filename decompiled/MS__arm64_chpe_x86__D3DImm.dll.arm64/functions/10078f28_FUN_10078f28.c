/*
 * FUN_10078f28 at 10078f28
 * undefined FUN_10078f28(void)
 * Address ranges: 10078f28-100791e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10078f28(int *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong local_50 [2];
  
  local_50[0] = (ulonglong)param_3;
  uVar8 = 0;
  if (param_3 != 0) {
    do {
      puVar2 = (uint *)(param_2 + uVar8 * 0x1c);
      uVar8 = uVar8 + 1;
      local_50[0] = ((ulonglong)puVar2[6] |
                    (ulonglong)puVar2[2] + (longlong)(int)puVar2[5] + (ulonglong)puVar2[1] << 0x20)
                    + (ulonglong)puVar2[4] + (ulonglong)puVar2[3] + (ulonglong)*puVar2 + local_50[0]
      ;
    } while (uVar8 < param_3);
  }
  uVar8 = param_1[2];
  uVar13 = 0;
  if (uVar8 != 0) {
    uVar10 = 0;
    uVar9 = uVar8;
    do {
      uVar13 = uVar9 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*param_1 + uVar13 * 0x18);
      uVar4 = uVar13;
      if (uVar12 <= local_50[0]) {
        if (local_50[0] <= uVar12) break;
        uVar10 = uVar13 + 1;
        uVar13 = uVar10;
        uVar4 = uVar9;
      }
      uVar9 = uVar4;
    } while (uVar9 != uVar10);
    if ((uVar13 != uVar8) &&
       (iVar6 = uVar13 * 0x18, *(ulonglong *)(iVar6 + *param_1) == local_50[0])) goto LAB_1007905c;
  }
  FUN_1007aad8(param_1,uVar13,local_50[0],local_50);
  iVar6 = uVar13 * 0x18;
LAB_1007905c:
  piVar3 = *(int **)(iVar6 + *param_1 + 0x10);
  if (piVar3 != (int *)0x0) {
    puVar2 = (uint *)(piVar3 + 1);
    uVar8 = *puVar2;
    if (uVar8 != 0) {
      local_50[0] = CONCAT44(local_50[0]._4_4_,puVar2);
      iVar6 = *piVar3;
      uVar13 = 0;
      do {
        piVar7 = *(int **)(iVar6 + uVar13 * 4);
        if ((param_3 == piVar7[1]) &&
           (iVar5 = FUN_100896b0(*piVar7,param_2,((ulonglong)(param_3 * 7) & 0x3fffffff) << 2),
           iVar5 == 0)) {
          return piVar7;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar8);
      puVar2 = (uint *)local_50[0];
    }
    uVar11 = (undefined4)((ulonglong)param_3 * 0x1c);
    if ((ulonglong)param_3 * 0x1c >> 0x20 != 0) {
      uVar11 = 0xffffffff;
    }
    iVar6 = FUN_100895c0(uVar11);
    if (iVar6 != 0) {
      piVar7 = (int *)FUN_100894d0(8);
      if (piVar7 != (int *)0x0) {
        FUN_10089700(iVar6,param_2,((ulonglong)(param_3 * 7) & 0x3fffffff) << 2);
        *piVar7 = iVar6;
        piVar7[1] = param_3;
        puVar1 = (uint *)(piVar3 + 2);
        uVar8 = *puVar1;
        if (piVar3[1] == uVar8) {
          uVar13 = uVar8 << 1;
          if (uVar8 == 0) {
            uVar13 = 0x10;
          }
          iVar6 = uVar13 * 4;
          if (uVar13 >> 0x1e != 0) {
            iVar6 = -1;
          }
          iVar6 = FUN_100895c0(iVar6);
          if (iVar6 == 0) {
            return piVar7;
          }
          FUN_10089700(iVar6,*piVar3,((ulonglong)*puVar1 & 0x3fffffff) << 2);
          FUN_100895e0(*piVar3);
          *piVar3 = iVar6;
          *puVar1 = uVar13;
        }
        *(int **)(*piVar3 + piVar3[1] * 4) = piVar7;
        *puVar2 = *puVar2 + 1;
        return piVar7;
      }
      FUN_100895e0(iVar6);
    }
  }
  return (int *)0x0;
}

