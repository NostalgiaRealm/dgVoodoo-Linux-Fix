/*
 * FUN_10056880 at 10056880
 * undefined FUN_10056880(void)
 * Address ranges: 10056880-10056d13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10056880(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *extraout_w8;
  byte bVar10;
  code *extraout_w11;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 local_4dc;
  undefined8 local_4d8;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined1 auStack_4c8 [16];
  undefined4 local_4b8 [5];
  int local_4a4 [23];
  undefined1 auStack_448 [1032];
  
  iVar5 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar5 == 0) {
    FUN_10001be0(0);
  }
  uVar12 = 0x80070057;
  if (param_2 == (int *)0x0) goto LAB_10056cdc;
  piVar1 = (int *)(param_1 + 4);
  iVar5 = *piVar1;
  uVar12 = 0x8876026c;
  piVar2 = (int *)(iVar5 + 0x94);
  if ((*piVar2 != 0) || (uVar12 = 0x887601c2, *(char *)(param_1 + 8) != '\0')) goto LAB_10056cdc;
  uVar12 = 0x88760249;
  if (((*(uint *)(param_1 + 0x1b8) >> 0x11 & 1) != 0) ||
     ((*(uint *)(param_1 + 0x19c) >> 2 & 1) != 0)) goto LAB_10056cdc;
  uVar12 = 0x80004005;
  if (((*(int *)(iVar5 + 0x90) == 0) || (*(int *)(param_1 + 0x1a4) != 8)) ||
     (*(int *)(param_1 + 0x108) != 0)) {
    bVar10 = 0;
  }
  else {
    bVar10 = 1;
  }
  *(byte *)(iVar5 + 0xaf) = *(byte *)(iVar5 + 0xaf) | bVar10;
  FUN_1009f030(auStack_448,0,0x400);
  if ((*(int *)(param_1 + 0x1a4) == 8) &&
     ((*(int *)(*piVar1 + 0x90) == 0 || (*(char *)(*piVar1 + 0xaf) != '\0')))) {
    FUN_10058030(param_1,auStack_448);
  }
  iVar8 = *piVar1;
  FUN_10008920(iVar8);
  iVar11 = *(int *)(iVar8 + 0x90);
  uVar6 = FUN_10007cf0(iVar8 + 0x4c,*(int *)(iVar8 + 0xc4),
                       *(int *)(iVar8 + 0x10) * 0x40 + 0xfffU & 0xfffff000,auStack_448,
                       *(undefined1 *)(iVar8 + 0xaf));
  *(undefined1 *)(iVar8 + 0xaf) = 0;
  if ((*(int *)(iVar8 + 0xc4) == 0) && ((*(uint *)(iVar8 + 0x34) >> 5 & 1) != 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (((iVar11 == 0) && ((uVar6 & 1) != 0)) && (bVar3)) {
    puVar9 = (undefined4 *)(iVar8 + 0x70);
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar4 = (*extraout_w11)(uVar7,*extraout_w8,*puVar9);
    if (cVar4 != '\0') goto LAB_10056a80;
    bVar10 = 1;
  }
  else {
LAB_10056a80:
    bVar10 = 0;
  }
  *(byte *)(iVar8 + 0xae) = *(byte *)(iVar8 + 0xae) | bVar10;
  if ((uVar6 & 1) != 0) {
    iVar8 = (*(code *)PTR_FUN_100c9008)(0);
    *piVar2 = iVar8;
    if (iVar8 != 0) {
      uVar7 = (*(code *)PTR_FUN_100c9058)(iVar8,*(int *)(iVar5 + 0x90));
      local_4d8 = 0;
      *(undefined4 *)(iVar5 + 0x98) = uVar7;
      local_4d0 = *(undefined4 *)(param_1 + 0x15c);
      uStack_4cc = *(undefined4 *)(param_1 + 0x158);
      iVar5 = FUN_100554c0(param_1,0,auStack_4c8,&local_4dc,&local_4d8,0,1,1);
      if (iVar5 == -0x7789fe52) {
        iVar5 = FUN_10055d20(param_1,0,1,local_4a4,local_4b8,1);
        if (iVar5 < 0) goto LAB_10056cdc;
        iVar5 = *piVar1;
        *(int *)(iVar5 + 0x9c) = local_4a4[0];
        *(undefined4 *)(iVar5 + 0xa0) = local_4b8[0];
        *param_2 = *piVar2;
        FUN_10008fe8(*piVar1);
        *(uint *)(*piVar1 + 200) = *(uint *)(*piVar1 + 200) | 0x80;
      }
      else {
        if (iVar5 != 0) goto LAB_10056cdc;
        iVar5 = *piVar1;
        *(undefined4 *)(iVar5 + 0x9c) = local_4dc;
        *(undefined4 *)(iVar5 + 0xa0) = local_4b8[0];
        *param_2 = *piVar2;
        if (local_4a4[0] != 0) {
          iVar5 = *piVar1;
          if ((*(char *)(iVar5 + 0xae) == '\0') && (*(char *)(iVar5 + 0xac) == '\0')) {
            iVar8 = *(int *)(iVar5 + 0x9c);
            iVar11 = *(int *)(iVar5 + 0xa4);
            uVar6 = *(uint *)(iVar5 + 0x68);
            if (*(int *)(iVar5 + 0xa8) == *(int *)(iVar5 + 0xa0)) {
              FUN_1009f000(iVar11,iVar8,
                           (*(uint *)(iVar5 + 0x80) >> 3) * uVar6 * *(int *)(iVar5 + 100));
            }
            else {
              uVar13 = 0;
              if (uVar6 != 0) {
                do {
                  FUN_1009f000(iVar11,iVar8,
                               (uint)(*(int *)(iVar5 + 0x80) * *(int *)(iVar5 + 100)) >> 3);
                  uVar13 = uVar13 + 1;
                  iVar8 = *(int *)(iVar5 + 0xa0) + iVar8;
                  iVar11 = *(int *)(iVar5 + 0xa8) + iVar11;
                } while (uVar13 < *(uint *)(iVar5 + 0x68));
              }
            }
          }
          *(char *)(iVar5 + 0xae) = '\x01';
        }
        *(uint *)(*piVar1 + 0x34) = *(uint *)(*piVar1 + 0x34) & 0xfffffffb;
        if ((*(uint *)(param_1 + 0x1b8) >> 0xb & 1) != 0) {
          FUN_10007290(*piVar1,0,0);
        }
      }
      uVar12 = 0;
    }
  }
LAB_10056cdc:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar12;
}

