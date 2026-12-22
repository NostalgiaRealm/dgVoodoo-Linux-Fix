/*
 * FUN_100e50d0 at 100e50d0
 * undefined FUN_100e50d0(void)
 * Address ranges: 100e50d0-100e54f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e50d0(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,int param_6,
                int param_7,undefined4 param_8,byte param_9)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint local_d0;
  byte local_cc;
  undefined1 local_cb;
  undefined1 local_ca;
  undefined1 local_c9;
  int local_c8;
  uint local_c4;
  uint local_c0;
  int iStack_bc;
  int *local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  byte local_8d;
  undefined1 local_8c;
  undefined4 local_88;
  undefined1 auStack_84 [56];
  undefined4 local_4c;
  
  uVar3 = 0xf16;
  if (param_9 != 0) {
    uVar3 = 0x1000ef16;
  }
  local_d0 = param_3;
  local_b4 = param_7;
  local_b0 = param_8;
  iVar7 = FUN_10007890(param_1,param_2,param_3,param_4,param_5,param_6,param_8,uVar3);
  if (iVar7 < 0) {
    return iVar7;
  }
  local_c8 = param_2 * 4;
  puVar14 = (uint *)(*(int *)(param_1 + 0x54) + param_2 * 0x10);
  if ((param_5 >> 9 & 1) == 0) {
    uVar11 = 1;
    uVar13 = *(uint *)(local_c8 + *(int *)(param_1 + 0x48));
  }
  else {
    puVar1 = (uint *)(*(int *)(param_1 + 0x54) + param_2 * 0x10);
    uVar11 = puVar14[2];
    uVar13 = *puVar1;
    puVar14 = puVar1;
  }
  uVar16 = puVar14[3];
  local_a8 = 0;
  uVar15 = 0;
  local_a0 = 0;
  local_c4 = uVar16;
  local_c0 = param_5;
  iStack_bc = param_2;
  local_b8 = (int *)(param_1 + 0x48);
  while (iVar8 = iStack_bc, uVar17 = local_c0, iVar7 = local_c8, uVar15 < uVar11) {
    local_4c = 0;
    local_88 = *(undefined4 *)(*(int *)(param_1 + 0x48) + uVar13 * 4);
    iVar8 = FUN_10007960(param_1,param_6,auStack_84,param_4,uVar15);
    if (-1 < iVar8) {
      cVar6 = FUN_100103e0(&local_a8,&local_88);
      if (cVar6 == '\0') {
        iVar8 = -0x7fffbffb;
      }
    }
    uVar13 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
    uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
    uVar13 = (uint)LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
    if ((1 - (uVar13 >> 5) & 0xff) == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      pbVar5 = (byte *)((int)&local_c4 + ((int)uVar13 >> 3));
      *pbVar5 = *pbVar5 & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
      uVar16 = local_c4;
    }
    uVar15 = uVar15 + 1;
    if (iVar8 < 0) goto code_r0x100e527c;
  }
  iVar9 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
  if (iVar9 == 0) {
    FUN_10007af0(0);
  }
  FUN_1017bef0(&local_c8);
  uVar11 = local_d0;
  iVar10 = FUN_10005690(param_1,local_d0);
  local_98 = uVar17;
  local_94 = FUN_10003b00(param_1,uVar11);
  uVar12 = local_a8;
  local_90 = *(undefined1 *)(iVar10 + 0x159);
  local_8c = 0;
  local_cc = param_9;
  local_8f = *(undefined1 *)(iVar10 + 0x15a);
  local_8e = *(undefined1 *)(iVar10 + 0x15b);
  local_8d = param_9 ^ 1;
  local_d0 = *(uint *)(&DAT_10192470 + *(int *)(param_1 + 8) * 400);
  local_cb = *(undefined1 *)(iVar10 + 0x15d);
  local_ca = *(undefined1 *)(iVar10 + 0x15e);
  iVar9 = (int)local_a8;
  local_c9 = *(undefined1 *)(iVar10 + 0x15c);
  uVar11 = FUN_100e4010(param_1,iVar8,uVar11,param_4,*(undefined4 *)((int)local_a8 + 4),
                        *(undefined4 *)((int)local_a8 + 8),*(undefined1 *)(iVar10 + 0x158),&local_98
                        ,&local_d0);
  iVar8 = -0x7ff8fff2;
  local_d0 = uVar11;
  if (uVar11 == 0) goto LAB_100e549c;
  uVar13 = local_a8._4_4_;
  iVar8 = FUN_100e87f0(uVar11,*(undefined4 *)(iVar7 + *local_b8),local_a8._4_4_,uVar12 & 0xffffffff)
  ;
  if (iVar8 < 0) goto LAB_100e5480;
  puVar4 = &DAT_10183580;
  if (local_b4 == 0) {
    puVar4 = &DAT_10183490;
  }
  iVar8 = FUN_100e5e70(uVar11 + 0x66b8,puVar4,local_b0,0);
  if (-1 < iVar8) {
    uVar12 = FUN_10007a20(param_1 + 0xb4,&local_d0);
    if ((uVar12 & 1) != 0) {
      uVar15 = 0;
      if (uVar13 != 0) {
        do {
          iVar7 = iVar9 + uVar15 * 0x40;
          uVar20 = *(undefined8 *)(iVar7 + 4);
          uVar19 = *(undefined8 *)(iVar7 + 0x1c);
          uVar18 = *(undefined8 *)(iVar7 + 0x14);
          puVar2 = (undefined8 *)(param_6 + uVar15 * 0x38);
          uVar15 = uVar15 + 1;
          puVar2[1] = *(undefined8 *)(iVar7 + 0xc);
          *puVar2 = uVar20;
          puVar2[3] = uVar19;
          puVar2[2] = uVar18;
          uVar18 = *(undefined8 *)(iVar7 + 0x24);
          puVar2[5] = *(undefined8 *)(iVar7 + 0x2c);
          puVar2[4] = uVar18;
          puVar2[6] = *(undefined8 *)(iVar7 + 0x34);
        } while (uVar15 < uVar13);
      }
      goto LAB_100e5480;
    }
    iVar8 = -0x7ff8fff2;
  }
  FUN_100e8ad0(uVar11);
LAB_100e5480:
  if (iVar8 < 0) {
    FUN_100e8640(uVar11);
    FUN_101563e0(*(undefined4 *)(uVar11 - 4));
  }
LAB_100e549c:
  FUN_1017be40(&local_c8);
  (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
LAB_100e54bc:
  FUN_10156270(iVar9);
  if ((-1 < iVar8) && ((uVar17 >> 1 & 1) == 0)) {
    FUN_1017c1a0();
  }
  return iVar8;
code_r0x100e527c:
  uVar17 = local_c0;
  iVar9 = (int)local_a8;
  goto LAB_100e54bc;
}

