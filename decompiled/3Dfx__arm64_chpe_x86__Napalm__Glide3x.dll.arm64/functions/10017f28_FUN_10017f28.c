/*
 * FUN_10017f28 at 10017f28
 * undefined FUN_10017f28(void)
 * Address ranges: 10017f28-100181e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10017f28(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  char cVar7;
  ulonglong uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar9;
  undefined1 auVar10 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  
  piVar2 = (int *)(param_1 + 0x3680);
  iVar9 = *piVar2;
  (*(code *)PTR_FUN_100b203c)(iVar9 + 0x4a0);
  piVar1 = (int *)(iVar9 + 0x49c);
  iVar9 = *piVar1;
  *piVar1 = param_1;
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar9 != param_1) {
    local_58 = *(undefined4 *)(param_1 + 0x368c);
    uStack_54 = *(undefined4 *)(param_1 + 0x3690);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar6,0,2,&local_58);
    uVar6 = (*pcVar5)();
    (*extraout_w11_00)(uVar6,0,2,&local_58);
    local_50 = *(undefined4 *)(param_1 + 0x36a0);
    uStack_4c = *(undefined4 *)(param_1 + 0x36a4);
    local_48 = *(undefined4 *)(param_1 + 0x36a8);
    FUN_10078408(*piVar2,*(undefined4 *)(param_1 + 0x3684),8,3,&local_50);
    FUN_10078408(*piVar2,*(undefined4 *)(param_1 + 0x3684),0xc,1,param_1 + 14000);
    local_58 = 0x50;
    FUN_100784c8(*(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3680),
                 *(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3684),0);
    FUN_10078598(*(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3680),
                 *(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3684),
                 *(undefined4 *)(param_1 + 0x429c),0x2a);
    iVar9 = 0;
    if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
      do {
        iVar3 = *(int *)(param_1 + iVar9 * 4 + 0xd4f0);
        *(undefined8 *)(iVar3 + 0x30a4) = 0;
        *(undefined8 *)(iVar3 + 0x30ac) = 0;
        uVar4 = *(uint *)(*(int *)(iVar3 + 8) + 0x84);
        if (uVar4 < 0x1c) {
          uVar8 = (ulonglong)(byte)(&DAT_100aa431)[uVar4 * 2];
          cVar7 = (&DAT_100aa430)[uVar4 * 2];
          if ((cVar7 == '\x02') && (cVar7 = '\x02', *(int *)(iVar3 + 0x10) != 0)) {
            cVar7 = '\x03';
          }
        }
        else {
          uVar8 = 0;
          cVar7 = '\0';
        }
        auVar10 = (*pcVar5)(iVar3,cVar7,uVar8);
        (*extraout_w11_01)(auVar10._0_8_ & 0xffffffff,auVar10._8_8_ & 0xffffffff,uVar8 & 0xffffffff)
        ;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(*(int *)(param_1 + 4) + 0x33));
    }
  }
  return;
}

