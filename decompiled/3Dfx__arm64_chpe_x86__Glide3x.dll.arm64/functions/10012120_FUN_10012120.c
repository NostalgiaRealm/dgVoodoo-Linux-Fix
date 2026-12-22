/*
 * FUN_10012120 at 10012120
 * undefined FUN_10012120(void)
 * Address ranges: 10012120-100126af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10012120(int param_1,byte param_2,byte param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int local_68;
  undefined4 uStack_64;
  int local_60;
  longlong local_58;
  int local_50;
  
  cVar6 = *(char *)(param_1 + 0x32d0);
  bVar7 = *(byte *)(param_1 + 0x33b7) | param_2;
  *(byte *)(param_1 + 0x33b7) = bVar7;
  if ((cVar6 != '\0') || (bVar1 = true, bVar7 != 0)) {
    iVar4 = *(int *)(param_1 + 0x3314);
    piVar2 = (int *)(param_1 + 0x3308);
    uVar14 = 1;
    if (cVar6 != '\0') {
      uVar14 = 2;
    }
    FUN_10062e70(iVar4 + 0x38,&local_68,uVar14,*(undefined4 *)(*(int *)(*piVar2 + 0x1340) + 0xc),
                 *(undefined8 *)(*(int *)(*piVar2 + 0x1344) + 0x938));
    if (local_60 == 0) {
      lVar13 = 0;
LAB_1001221c:
      iVar5 = *(int *)(*piVar2 + 0x1344);
      if (*(ulonglong *)(iVar5 + 0x940) < *(ulonglong *)(iVar5 + 0x938)) {
        FUN_100611c8(*(undefined4 *)(*piVar2 + 0x1340));
        FUN_10062e70(iVar4 + 0x38,&local_68,uVar14,*(undefined4 *)(*(int *)(*piVar2 + 0x1340) + 0xc)
                     ,*(undefined8 *)(*(int *)(*piVar2 + 0x1344) + 0x938));
        if (local_60 == 0) {
          lVar13 = 0;
        }
        else {
          if (cVar6 != '\0') {
            FUN_10088200(local_60,param_1 + 0x2c70,0x660);
          }
          if (*(int *)(iVar4 + 0x2c) != 0) {
            *(int *)(iVar4 + 0x2c) = 0;
          }
          lVar13 = CONCAT44(uStack_64,local_68);
        }
      }
    }
    else {
      if (cVar6 != '\0') {
        FUN_10088200(local_60,param_1 + 0x2c70,0x660);
      }
      if (*(int *)(iVar4 + 0x2c) != 0) {
        *(int *)(iVar4 + 0x2c) = 0;
      }
      lVar13 = CONCAT44(uStack_64,local_68);
      if (lVar13 == 0) goto LAB_1001221c;
    }
    bVar9 = lVar13 == 0;
    bVar1 = !bVar9;
    *(byte *)(param_1 + 0x32d0) = *(byte *)(param_1 + 0x32d0) & bVar9;
    *(byte *)(param_1 + 0x33b7) = *(byte *)(param_1 + 0x33b7) & bVar9;
    if (lVar13 != 0) {
      FUN_1006bd60(*(undefined4 *)(*piVar2 + 0x1344),0);
    }
  }
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar2 = (int *)(param_1 + 0x3308);
  if ((param_2 & 1) != 0) {
    uVar14 = *(undefined4 *)(*piVar2 + 0x1344);
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar12 = (*extraout_w11)(uVar11);
    FUN_1006bd60(uVar14,1,uVar12);
  }
  if (((param_3 & 1) == 0) && (bVar9 = true, (param_2 & 1) == 0)) goto LAB_10012688;
  param_2 = *(byte *)(param_1 + 0x33b8) | param_2;
  *(byte *)(param_1 + 0x33b8) = param_2;
  if (*(char *)(param_1 + 0x32d2) == '\0') {
    bVar9 = true;
    if (param_2 != 0) goto LAB_10012404;
  }
  else {
    uVar15 = 0;
    uVar16 = 0;
    if (*(uint *)(param_1 + 0xd8) != 0) {
      do {
        iVar5 = uVar15 + param_1;
        iVar4 = uVar15 * 4;
        uVar15 = uVar15 + 1;
        *(float *)(param_1 + iVar4 + 0x33bc) = (float)*(byte *)(iVar5 + 0x2a4c) / 255.0;
        uVar16 = *(uint *)(param_1 + 0xd8);
      } while (uVar15 < uVar16);
    }
    *(float *)(param_1 + uVar16 * 4 + 0x33bc) = (float)*(byte *)(uVar16 + param_1 + 0x2a4b) / 255.0;
LAB_10012404:
    cVar6 = *(char *)(param_1 + 0x32d2);
    local_68 = *(int *)(param_1 + 0xd8) * 4 + 4;
    iVar4 = *(int *)(param_1 + 0x3324);
    piVar3 = (int *)(param_1 + 0x3308);
    uVar14 = 1;
    if (cVar6 != '\0') {
      uVar14 = 2;
    }
    FUN_10062e70(iVar4 + 0x38,&local_58,uVar14,*(undefined4 *)(*(int *)(*piVar3 + 0x1340) + 0xc),
                 *(undefined8 *)(*(int *)(*piVar3 + 0x1344) + 0x938));
    if (local_50 == 0) {
      lVar13 = 0;
LAB_100124c4:
      iVar5 = *(int *)(*piVar3 + 0x1344);
      if (*(ulonglong *)(iVar5 + 0x940) < *(ulonglong *)(iVar5 + 0x938)) {
        FUN_100611c8(*(undefined4 *)(*piVar3 + 0x1340));
        FUN_10062e70(iVar4 + 0x38,&local_58,uVar14,*(undefined4 *)(*(int *)(*piVar3 + 0x1340) + 0xc)
                     ,*(undefined8 *)(*(int *)(*piVar3 + 0x1344) + 0x938));
        if (local_50 == 0) {
          lVar13 = 0;
        }
        else {
          if (cVar6 != '\0') {
            FUN_10088200(local_50,param_1 + 0x33bc,local_68);
          }
          lVar13 = local_58;
          if (*(int *)(iVar4 + 0x2c) != 0) {
            *(int *)(iVar4 + 0x2c) = 0;
          }
        }
      }
    }
    else {
      if (cVar6 != '\0') {
        FUN_10088200(local_50,param_1 + 0x33bc,local_68);
      }
      if (*(int *)(iVar4 + 0x2c) != 0) {
        *(int *)(iVar4 + 0x2c) = 0;
      }
      lVar13 = local_58;
      if (local_58 == 0) goto LAB_100124c4;
    }
    bVar10 = lVar13 == 0;
    bVar9 = !bVar10;
    *(byte *)(param_1 + 0x32d2) = *(byte *)(param_1 + 0x32d2) & bVar10;
    *(byte *)(param_1 + 0x33b8) = *(byte *)(param_1 + 0x33b8) & bVar10;
    if (lVar13 == 0) goto LAB_10012688;
    FUN_1006be90(*(undefined4 *)(*piVar2 + 0x1344),5,lVar13);
  }
  FUN_1006b178(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_1 + 0x331c),0,1,0x80);
  FUN_1006b178(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_1 + 0x3320),0,1,0x80);
  uVar14 = *(undefined4 *)(*piVar2 + 0x1344);
  uVar11 = (*pcVar8)();
  uVar12 = (*extraout_w11_00)(uVar11);
  FUN_1006be90(uVar14,3,uVar12);
  uVar14 = *(undefined4 *)(*piVar2 + 0x1344);
  uVar11 = (*pcVar8)();
  uVar12 = (*extraout_w11_01)(uVar11);
  FUN_1006be90(uVar14,4,uVar12);
LAB_10012688:
  return bVar1 && bVar9;
}

