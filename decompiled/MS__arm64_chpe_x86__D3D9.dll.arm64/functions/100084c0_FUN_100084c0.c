/*
 * FUN_100084c0 at 100084c0
 * undefined FUN_100084c0(void)
 * Address ranges: 100084c0-10008893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100084c0(int param_1,uint param_2,int param_3,int param_4,undefined8 param_5,
                undefined1 param_6)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 extraout_x1;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_e8;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined1 auStack_b8 [4];
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  int local_9c;
  int iStack_98;
  undefined1 local_4b;
  
  iVar3 = 0;
  local_c8 = 0;
  uVar7 = 0;
  local_c0 = 0;
  local_e8 = 0;
  do {
    if (param_2 <= uVar7) break;
    puVar1 = (undefined4 *)(param_3 + uVar7 * 0x40);
    local_b4 = 0;
    uStack_ac = 0;
    local_a4 = 0;
    uVar9 = uVar7;
    if ((*(uint *)(param_1 + 0xdd0) & 0x200) == 0) {
      uVar9 = 0xffffffff;
    }
    iVar3 = FUN_10008470(param_1,*puVar1,puVar1 + 1,0,auStack_b8,uVar9);
    if (local_e8 < (uint)(iStack_98 * local_9c)) {
      *(undefined8 *)(param_1 + 0xda8) = uStack_ac;
      *(undefined8 *)(param_1 + 0xda0) = local_b4;
      *(undefined8 *)(param_1 + 0xdb0) = local_a4;
      *(int *)(param_1 + 0xdb8) = local_9c;
      *(int *)(param_1 + 0xdbc) = iStack_98;
      *(undefined1 *)(param_1 + 0xdc0) = local_4b;
      local_e8 = iStack_98 * local_9c;
    }
    if (-1 < iVar3) {
      if ((*(uint *)(param_1 + 0xdd0) >> 9 & 1) == 0) {
LAB_100086d4:
        uVar6 = FUN_100104c0(&local_c8,auStack_b8);
        if ((uVar6 & 1) == 0) {
          iVar3 = -0x7fffbffb;
          iVar8 = (int)local_c8;
          goto LAB_10008868;
        }
      }
      else {
        iVar3 = -0x7789f794;
        if (puVar1[9] == 0) {
          uVar9 = 0;
          if (uVar7 != 0) {
            do {
              iVar8 = *(int *)(param_1 + 0xdcc);
              iVar3 = *(int *)(param_3 + uVar9 * 0x40 + 0x20);
              iVar4 = (*(code *)PTR_FUN_101911d0)();
              if (iVar3 == iVar4 || iVar3 == 0) {
                iVar3 = iVar8;
              }
              iVar8 = puVar1[8];
              iVar4 = *(int *)(param_1 + 0xdcc);
              iVar5 = (*(code *)PTR_FUN_101911d0)();
              if (iVar8 == iVar5 || iVar8 == 0) {
                iVar8 = iVar4;
              }
              if (iVar3 == iVar8) {
                iVar3 = -0x7789f794;
                goto LAB_100086f8;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar7);
          }
          iVar3 = -0x7789f794;
          if (((uVar9 == uVar7) && (*(int *)(param_3 + 0x28) == puVar1[10])) &&
             ((puVar1[10] == 0 ||
              ((((*(int *)(param_3 + 0x2c) == puVar1[0xb] && (*(int *)(param_3 + 0xc) == puVar1[3]))
                && (*(int *)(param_3 + 4) == puVar1[1])) && (*(int *)(param_3 + 8) == puVar1[2])))))
             ) {
            iVar3 = 0;
            goto LAB_100086d4;
          }
        }
      }
    }
LAB_100086f8:
    uVar7 = uVar7 + 1;
  } while (-1 < iVar3);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar4 = 0;
  iVar8 = (int)local_c8;
  while (-1 < iVar3) {
    if ((int)param_2 <= iVar4) goto LAB_10008868;
    if (*(int *)(param_1 + 0xdc8) == 1) {
      uVar6 = FUN_100237f0(iVar8 + iVar4 * 0x70);
      uVar6 = uVar6 & 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    iVar3 = -0x7789fe84;
    if (uVar6 <= (ulonglong)(&DAT_10196580)[*(int *)(param_1 + 0xdf0) * 0x46]) {
      (*pcVar2)(0x8876017c,iVar8 + iVar4 * 0x70);
      iVar3 = (*extraout_w11)(param_1,extraout_x1,*extraout_w8,uVar6 & 0xffffffff,param_6);
    }
    iVar4 = iVar4 + 1;
  }
  while (iVar4 = iVar4 + -1, 0 < iVar4) {
    puVar1 = (undefined4 *)(param_4 + iVar4 * 4 + -4);
    (*pcVar2)();
    (*extraout_w11_00)(param_1,*puVar1,0);
    *puVar1 = 0;
  }
LAB_10008868:
  FUN_10156270(iVar8);
  return iVar3;
}

