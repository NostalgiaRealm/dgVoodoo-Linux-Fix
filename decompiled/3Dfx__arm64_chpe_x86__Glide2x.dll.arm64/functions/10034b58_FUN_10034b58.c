/*
 * FUN_10034b58 at 10034b58
 * undefined FUN_10034b58(void)
 * Address ranges: 10034b58-100351db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034b58(int param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  char cVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  undefined4 extraout_var;
  undefined8 uVar11;
  undefined8 extraout_x1;
  uint uVar12;
  int iVar13;
  uint uVar14;
  code *extraout_w11;
  uint uVar15;
  uint uVar16;
  undefined4 local_d0;
  int iStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  int iStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  pcVar1 = (char *)(param_2 + 0x7c);
  cVar7 = *pcVar1;
  puVar2 = (undefined4 *)(param_2 + 0x34);
  iVar10 = (*(code *)PTR_FUN_100a6198)(puVar2);
  if (iVar10 == 0) {
    if (*(char *)(param_2 + 0x81) == '\0') {
      if (*(char *)(param_2 + 0x7e) != '\0') {
        if (*(char *)(param_2 + 0x80) == '\0') {
          FUN_100343e8(param_1,param_2,0,0,0,0,cVar7);
        }
        else {
          local_d0 = *puVar2;
          local_c0 = *(int *)(param_2 + 0x40);
          uStack_c4 = *(undefined4 *)(param_2 + 0x3c);
          iStack_cc = *(int *)(param_2 + 0x38);
          piVar4 = (int *)(param_1 + 0x138);
          uStack_bc = 1;
          local_c8 = 0;
          uStack_60 = 0;
          local_90 = 0;
          *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + ((uint)(local_c0 - iStack_cc) >> 4);
          bVar9 = cVar7 == '\0';
          iVar10 = 0x104;
          if (bVar9) {
            iVar10 = 0xe4;
          }
          uStack_50 = 0;
          local_58 = 0;
          puVar6 = (undefined4 *)(iVar10 + param_2);
          local_68 = 0;
          local_98 = *puVar6;
          uStack_94 = 1;
          iVar10 = 0x114;
          if (bVar9) {
            iVar10 = 0xf4;
          }
          _uStack_88 = CONCAT44(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(iVar10 + param_2));
          _local_80 = CONCAT44(1,*(undefined4 *)(param_2 + 0x24));
          iVar10 = 0x118;
          if (bVar9) {
            iVar10 = 0xf8;
          }
          local_78 = (ulonglong)*(uint *)(iVar10 + param_2);
          iVar10 = 0xfc;
          if (bVar9) {
            iVar10 = 0xdc;
          }
          local_70 = *(undefined4 *)(iVar10 + param_2);
          uStack_6c = 0;
          piVar5 = (int *)(*(int *)(*(int *)(*piVar4 + 0x3188) + 0x1344) + 0x634);
          *piVar5 = *piVar5 + 1;
          FUN_100662d8(*(undefined4 *)(*(int *)(*piVar4 + 0x3188) + 0x1344),local_70,0,0,0x400);
          FUN_100662d8(*(undefined4 *)(*(int *)(*piVar4 + 0x3188) + 0x1344),*puVar6,0,1,0x800);
          FUN_10067de0(*(undefined4 *)(*(int *)(*piVar4 + 0x3188) + 0x1344),&local_70,local_d0,
                       iStack_cc,0,&local_98,&local_d0);
          FUN_100662d8(*(undefined4 *)(*(int *)(*piVar4 + 0x3188) + 0x1344),*puVar6,0,1,0);
          uVar11 = FUN_10066400(*(undefined4 *)(*(int *)(*piVar4 + 0x3188) + 0x1344));
          *(undefined8 *)(param_2 + 0xb0) = uVar11;
          FUN_10066240(*(int *)(*(int *)(*piVar4 + 0x3188) + 0x1344) + 4,0);
        }
        FUN_10033b80(param_1,param_2,param_3,cVar7,*puVar2,*(undefined4 *)(param_2 + 0x38),
                     *(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x40),param_4);
        *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) | 2;
      }
    }
    else {
      puVar3 = (uint *)(param_2 + 0x84);
      uVar14 = *puVar3;
      uVar15 = 0;
      uVar16 = uVar14;
      do {
        uVar12 = (uVar14 & 0xaaaaaaaa) >> 1 | (uVar14 & 0x55555555) << 1;
        uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
        uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
        if ((1 - (uVar12 >> 5) & 0xff) != 0) {
          uVar8 = -1 << (ulonglong)(uVar12 + 1 & 0x1f);
          if (uVar12 == 0x1f) {
            uVar8 = 0;
          }
          iVar10 = uVar15 + uVar12;
          uVar16 = ~uVar16 & uVar8;
          uVar14 = uVar14 & uVar8;
          if (iVar10 != -1) {
            goto LAB_10034cac;
          }
          break;
        }
        uVar15 = uVar15 + 0x20;
        if (uVar15 == 0x100) break;
        uVar14 = puVar3[uVar15 >> 5];
        uVar16 = 0;
        if (0x100 - uVar15 < 0x20) {
          uVar16 = 0xffffffff;
        }
        uVar16 = uVar14 | uVar16;
      } while (uVar15 < 0x100);
    }
LAB_10034e60:
    FUN_10039488(param_2);
    if (param_2 == param_1 + 0x140) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_1,0);
    }
    if (((*(char *)(param_1 + 0x124) != '\0') ||
        (**(char **)(*(int *)(param_1 + 0x138) + 0x3170) != '\0')) &&
       (FUN_10037748(param_1,1,0),
       *(char *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3170) + 3) != '\0')) {
      (*(code *)PTR_FUN_100a6030)();
    }
    if (*(char *)(param_1 + 0x125) != '\0') {
      FUN_10037748(param_1,2,0);
    }
  }
  return;
LAB_10034cac:
  uVar12 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
  uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
  uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
  uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
  uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
  if ((1 - (uVar12 >> 5) & 0xff) == 0) {
    uVar15 = uVar15 + 0x20;
    if (uVar15 != 0x100) {
      uVar14 = puVar3[uVar15 >> 5];
      uVar16 = 0;
      if (0x100 - uVar15 < 0x20) {
        uVar16 = 0xffffffff;
      }
      uVar16 = ~(uVar14 | uVar16);
      if (uVar15 < 0x100) goto LAB_10034cac;
    }
    iVar13 = -1;
  }
  else {
    uVar8 = -1 << (ulonglong)(uVar12 + 1 & 0x1f);
    if (uVar12 == 0x1f) {
      uVar8 = 0;
    }
    uVar16 = uVar16 & uVar8;
    uVar14 = uVar14 & uVar8;
    iVar13 = uVar12 + uVar15;
  }
  if (iVar13 == -1) {
    iVar13 = iVar10;
  }
  FUN_100392d0(iVar10 << 0xf,iVar13 << 0xf,*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x58),*pcVar1);
  local_b8 = *puVar2;
  local_b0 = *(undefined4 *)(param_2 + 0x3c);
  iStack_ac = (int)((ulonglong)extraout_x1 >> 0x20);
  if ((int)extraout_x1 != 0) {
    iStack_ac = iStack_ac + 1;
  }
  uStack_b4 = extraout_var;
  (*(code *)PTR_FUN_100a6194)(&local_a8,&local_b8,puVar2);
  FUN_100343e8(param_1,param_2,iVar10 << 0xf,iVar13 << 0xf,*(undefined4 *)(param_2 + 0x50),
               *(undefined4 *)(param_2 + 0x58),*pcVar1);
  FUN_10033b80(param_1,param_2,param_3,cVar7,local_a8,uStack_a4,local_a0,uStack_9c,param_4);
  *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) | 2;
  while( true ) {
    if (0xff < uVar15) goto LAB_10034e60;
    uVar12 = (uVar14 & 0xaaaaaaaa) >> 1 | (uVar14 & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
    if ((1 - (uVar12 >> 5) & 0xff) != 0) break;
    uVar15 = uVar15 + 0x20;
    if (uVar15 == 0x100) goto LAB_10034e60;
    uVar14 = puVar3[uVar15 >> 5];
    uVar16 = 0;
    if (0x100 - uVar15 < 0x20) {
      uVar16 = 0xffffffff;
    }
    uVar16 = ~(uVar14 | uVar16);
  }
  uVar8 = -1 << (ulonglong)(uVar12 + 1 & 0x1f);
  if (uVar12 == 0x1f) {
    uVar8 = 0;
  }
  iVar10 = uVar15 + uVar12;
  uVar14 = uVar14 & uVar8;
  uVar16 = uVar16 & uVar8;
  if (iVar10 == -1) goto LAB_10034e60;
  goto LAB_10034cac;
}

