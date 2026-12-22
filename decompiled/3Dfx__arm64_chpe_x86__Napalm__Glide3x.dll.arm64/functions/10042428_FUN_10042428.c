/*
 * FUN_10042428 at 10042428
 * undefined FUN_10042428(void)
 * Address ranges: 10042428-10042a7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042428(int param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  char cVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_var;
  undefined8 extraout_x1;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar17;
  uint uVar18;
  uint local_78;
  uint uStack_74;
  undefined4 local_70;
  int iStack_6c;
  int local_68;
  undefined4 uStack_64;
  uint local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int iStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  pcVar1 = (char *)(param_2 + 0x7c);
  cVar5 = *pcVar1;
  puVar2 = (uint *)(param_2 + 0x34);
  iVar8 = (*(code *)PTR_FUN_100b219c)(puVar2);
  if (iVar8 == 0) {
    piVar3 = (int *)(param_1 + 0x138);
    FUN_10017f28(*piVar3);
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(char *)(param_2 + 0x81) == '\0') {
      if (*(char *)(param_2 + 0x7e) != '\0') {
        if (*(char *)(param_2 + 0x80) == '\0') {
          FUN_10042070(param_1,param_2,0,0,0,0,cVar5);
        }
        else {
          uVar17 = *puVar2;
          uVar10 = (ulonglong)uVar17;
          iVar8 = *(int *)(param_2 + 0x40);
          iVar15 = *(int *)(param_2 + 0x3c);
          uVar16 = *(uint *)(param_2 + 0x38);
          uVar11 = (ulonglong)uVar16;
          *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + (iVar8 - uVar16 >> 4);
          if ((((uVar17 == 0) && (iVar15 == *(int *)(param_2 + 0x20) && uVar16 == 0)) &&
              (iVar8 == *(int *)(param_2 + 0x24))) && (*(char *)(param_2 + 0x49) == '\0')) {
            if (cVar5 == '\0') {
              puVar12 = (undefined4 *)(param_2 + 0xfc);
              puVar13 = (undefined4 *)(param_2 + 0xc4);
            }
            else {
              puVar12 = (undefined4 *)(param_2 + 0x100);
              puVar13 = (undefined4 *)(param_2 + 0xdc);
            }
            uVar9 = (*pcVar7)();
            (*extraout_w11_00)(uVar9,*puVar13,*puVar12);
          }
          else {
            uStack_64 = 1;
            local_70 = 0;
            local_78 = uVar17;
            uStack_74 = uVar16;
            iStack_6c = iVar15;
            local_68 = iVar8;
            if (cVar5 == '\0') {
              puVar12 = (undefined4 *)(param_2 + 0xfc);
              uVar9 = (*pcVar7)();
              (*extraout_w11_02)(uVar9,*extraout_w8_00,0,uVar10 & 0xffffffff,uVar11 & 0xffffffff,0,
                                 *puVar12,0,&local_78);
            }
            else {
              puVar12 = (undefined4 *)(param_2 + 0x100);
              uVar9 = (*pcVar7)();
              (*extraout_w11_01)(uVar9,*extraout_w8,0,uVar10 & 0xffffffff,uVar11 & 0xffffffff,0,
                                 *puVar12,0,&local_78);
            }
          }
        }
        FUN_10041a48(param_1,param_2,param_3,cVar5,*puVar2,*(undefined4 *)(param_2 + 0x38),
                     *(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x40),param_4);
        *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) | 2;
      }
    }
    else {
      puVar4 = (uint *)(param_2 + 0x84);
      uVar16 = *puVar4;
      uVar17 = 0;
      uVar18 = uVar16;
      do {
        uVar14 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        if ((1 - (uVar14 >> 5) & 0xff) != 0) {
          uVar6 = -1 << (ulonglong)(uVar14 + 1 & 0x1f);
          if (uVar14 == 0x1f) {
            uVar6 = 0;
          }
          iVar8 = uVar17 + uVar14;
          uVar18 = ~uVar18 & uVar6;
          uVar16 = uVar16 & uVar6;
          if (iVar8 != -1) {
            goto LAB_10042594;
          }
          break;
        }
        uVar17 = uVar17 + 0x20;
        if (uVar17 == 0x100) break;
        uVar16 = puVar4[uVar17 >> 5];
        uVar18 = 0;
        if (0x100 - uVar17 < 0x20) {
          uVar18 = 0xffffffff;
        }
        uVar18 = uVar16 | uVar18;
      } while (uVar17 < 0x100);
    }
LAB_10042750:
    FUN_100294f8(param_2);
    if (param_2 == param_1 + 0x13c) {
      (*pcVar7)();
      (*extraout_w11)(param_1,0);
    }
    if (((*(char *)(param_1 + 0x124) != '\0') || (**(char **)(*piVar3 + 0x3670) != '\0')) &&
       (FUN_10044d08(param_1,1,0), *(char *)(*(int *)(*piVar3 + 0x3670) + 3) != '\0')) {
      (*(code *)PTR_FUN_100b2030)();
    }
    if (*(char *)(param_1 + 0x125) != '\0') {
      FUN_10044d08(param_1,2,0);
    }
    (*(code *)PTR_FUN_100b2090)(*(int *)(*piVar3 + 0x3680) + 0x4a0);
  }
  return;
LAB_10042594:
  uVar14 = (uVar18 & 0xaaaaaaaa) >> 1 | (uVar18 & 0x55555555) << 1;
  uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
  uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
  uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
  uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
  if ((1 - (uVar14 >> 5) & 0xff) == 0) {
    uVar17 = uVar17 + 0x20;
    if (uVar17 != 0x100) {
      uVar16 = puVar4[uVar17 >> 5];
      uVar18 = 0;
      if (0x100 - uVar17 < 0x20) {
        uVar18 = 0xffffffff;
      }
      uVar18 = ~(uVar16 | uVar18);
      if (uVar17 < 0x100) goto LAB_10042594;
    }
    iVar15 = -1;
  }
  else {
    uVar6 = -1 << (ulonglong)(uVar14 + 1 & 0x1f);
    if (uVar14 == 0x1f) {
      uVar6 = 0;
    }
    uVar18 = uVar18 & uVar6;
    uVar16 = uVar16 & uVar6;
    iVar15 = uVar17 + uVar14;
  }
  if (iVar15 == -1) {
    iVar15 = iVar8;
  }
  FUN_10042070(param_1,param_2,iVar8 << 0xf,iVar15 << 0xf,*(undefined4 *)(param_2 + 0x50),
               *(undefined4 *)(param_2 + 0x58),*pcVar1);
  FUN_100292b0(iVar8 << 0xf,iVar15 << 0xf,*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x58),*pcVar1);
  local_60 = *puVar2;
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  iStack_54 = (int)((ulonglong)extraout_x1 >> 0x20);
  if ((int)extraout_x1 != 0) {
    iStack_54 = iStack_54 + 1;
  }
  uStack_5c = extraout_var;
  (*(code *)PTR_FUN_100b2198)(&local_50,&local_60,puVar2);
  FUN_10041a48(param_1,param_2,param_3,cVar5,local_50,uStack_4c,local_48,uStack_44,param_4);
  *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) | 2;
  while( true ) {
    if (0xff < uVar17) goto LAB_10042750;
    uVar14 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
    uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
    if ((1 - (uVar14 >> 5) & 0xff) != 0) break;
    uVar17 = uVar17 + 0x20;
    if (uVar17 == 0x100) goto LAB_10042750;
    uVar16 = puVar4[uVar17 >> 5];
    uVar18 = 0;
    if (0x100 - uVar17 < 0x20) {
      uVar18 = 0xffffffff;
    }
    uVar18 = ~(uVar16 | uVar18);
  }
  uVar6 = -1 << (ulonglong)(uVar14 + 1 & 0x1f);
  if (uVar14 == 0x1f) {
    uVar6 = 0;
  }
  iVar8 = uVar17 + uVar14;
  uVar16 = uVar16 & uVar6;
  uVar18 = uVar18 & uVar6;
  if (iVar8 == -1) goto LAB_10042750;
  goto LAB_10042594;
}

