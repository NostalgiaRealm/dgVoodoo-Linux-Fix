/*
 * FUN_10074dc0 at 10074dc0
 * undefined FUN_10074dc0(void)
 * Address ranges: 10074dc0-1007521b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10074dc0(int *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  int iVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar18;
  uint uVar19;
  int iVar20;
  undefined8 local_68;
  longlong local_60;
  undefined4 local_58;
  longlong local_50;
  undefined4 local_48;
  
  iVar5 = *param_1;
  iVar20 = param_1[1];
  iVar6 = param_1[2];
  local_68 = CONCAT44(local_68._4_4_,iVar5 + 0x8000);
  iVar7 = param_1[3];
  iVar8 = param_1[4];
  uVar19 = param_1[5];
  iVar12 = param_1[7];
  FUN_10062cc0(iVar5);
  plVar1 = (longlong *)(*(int *)(*(int *)(iVar5 + 0xf6b8) + 0x1344) + 0x908);
  lVar4 = *plVar1 + 1;
  *plVar1 = lVar4;
  uVar14 = *(undefined4 *)(iVar5 + 0xfbc8);
  *(longlong *)(iVar5 + 0xfc30) = lVar4;
  uVar9 = *(undefined4 *)(iVar5 + 0x1008);
  uVar10 = *(undefined4 *)(iVar5 + 0x104c);
  if (iVar20 == 6) {
    if (2 < uVar19) {
      uVar19 = uVar19 - 2;
      iVar20 = 0;
      if (uVar19 != 0) {
        piVar2 = (int *)(iVar5 + 0x6c);
        while( true ) {
          iVar16 = *piVar2 + *(int *)(iVar5 + 0x68);
          if (0x1000U - iVar16 < 0x10) {
            FUN_10065560(iVar5,0,1,0);
            iVar16 = 0;
          }
          uVar11 = (0x1000U - iVar16) / 3;
          if (uVar19 < (0x1000U - iVar16) / 3) {
            uVar11 = uVar19;
          }
          if (iVar7 == 0) {
            FUN_10062e00(iVar5,4,iVar6);
          }
          else {
            FUN_10069060(iVar5,4,iVar7 + -0x18,uVar14,*(undefined4 *)(iVar5 + 0xf6d0),uVar10,uVar9,0
                         ,uVar11 * 3);
          }
          *(byte *)(iVar5 + 0xf66f) =
               (*(uint *)(iVar6 + 0x10) & (*(uint *)(iVar5 + 0xfd90) ^ 0xffffffff)) != 0 |
               *(byte *)(iVar5 + 0xf66f);
          *(uint *)(iVar5 + 0xfd90) = *(uint *)(iVar6 + 0x10);
          *(undefined1 *)(iVar5 + 0xfd94) = 1;
          uVar17 = 0;
          if (uVar11 != 0) {
            piVar3 = (int *)(iVar5 + 100);
            do {
              iVar16 = uVar17 + iVar20 + iVar8;
              uVar17 = uVar17 + 1;
              *(int *)*piVar3 = iVar16 + 1;
              *(int *)(*piVar3 + 4) = iVar16 + 2;
              *(int *)(*piVar3 + 8) = iVar8;
              *piVar3 = *piVar3 + 0xc;
            } while (uVar17 < uVar11);
          }
          uVar19 = uVar19 - uVar11;
          *piVar2 = *piVar2 + uVar11 * 3;
          if (uVar19 == 0) break;
          iVar20 = uVar11 + iVar20;
          FUN_10065950(iVar5,iVar6);
        }
      }
      FUN_10065560(iVar5,0,0,0);
    }
  }
  else {
    if (iVar7 == 0) {
      FUN_10062e00(iVar5,iVar20,iVar6);
    }
    else {
      FUN_10069060(iVar5,iVar20,iVar7 + -0x18,uVar14,*(undefined4 *)(iVar5 + 0xfbcc),uVar10,uVar9,0,
                   0);
    }
    *(byte *)(iVar5 + 0xf66f) =
         (*(uint *)(iVar6 + 0x10) & (*(uint *)(iVar5 + 0xfd90) ^ 0xffffffff)) != 0 |
         *(byte *)(iVar5 + 0xf66f);
    uVar11 = *(uint *)(iVar6 + 0x10);
    *(undefined1 *)(iVar5 + 0xfd94) = 0;
    *(uint *)(iVar5 + 0xfd90) = uVar11;
    uVar15 = FUN_1005f5b0(iVar5);
    if ((uVar15 & 1) != 0) {
      FUN_10134d80(*(undefined4 *)(*(int *)(iVar5 + 0xf6b8) + 0x1344),uVar19,1,iVar8,0);
    }
    FUN_10062c60(iVar5);
  }
  if ((char)iVar12 != '\0') {
    uVar18 = *(undefined8 *)((int)local_68 + 0x7c30);
    iVar5 = *(int *)(*(int *)(iVar5 + 0xf6b8) + 0x1344);
    FUN_10131620(iVar5);
    FUN_10131708(iVar5);
    pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar19 = *(uint *)(iVar5 + 0x910);
    uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_50 = (*extraout_w11)(uVar14);
    uVar15 = ((ulonglong)uVar19 & 0x1fffffff) * 8;
    local_48 = (undefined4)uVar18;
    local_60 = local_50 + (uVar15 | 4);
    local_58 = (undefined4)((ulonglong)uVar18 >> 0x20);
    local_50 = local_50 + uVar15;
    local_68 = 0x200000002;
    uVar14 = (*pcVar13)();
    (*extraout_w11_00)(uVar14,2,&local_60,&local_68);
  }
  return;
}

