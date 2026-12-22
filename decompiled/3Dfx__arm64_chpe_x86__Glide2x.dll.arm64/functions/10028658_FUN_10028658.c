/*
 * FUN_10028658 at 10028658
 * undefined FUN_10028658(void)
 * Address ranges: 10028658-1002891f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028658(int param_1)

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
  
  piVar2 = (int *)(param_1 + 0x3180);
  iVar9 = *piVar2;
  (*(code *)PTR_FUN_100a603c)(iVar9 + 0x4a0);
  piVar1 = (int *)(iVar9 + 0x49c);
  iVar9 = *piVar1;
  *piVar1 = param_1;
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar9 != param_1) {
    local_58 = *(undefined4 *)(param_1 + 0x318c);
    uStack_54 = *(undefined4 *)(param_1 + 0x3190);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar6,0,2,&local_58);
    uVar6 = (*pcVar5)();
    (*extraout_w11_00)(uVar6,0,2,&local_58);
    local_50 = *(undefined4 *)(param_1 + 0x31a0);
    uStack_4c = *(undefined4 *)(param_1 + 0x31a4);
    local_48 = *(undefined4 *)(param_1 + 0x31a8);
    FUN_1006ddc8(*piVar2,*(undefined4 *)(param_1 + 0x3184),8,3,&local_50);
    FUN_1006ddc8(*piVar2,*(undefined4 *)(param_1 + 0x3184),0xc,1,param_1 + 0x31b0);
    local_58 = 0x3c;
    iVar9 = *(int *)(param_1 + 0x37bc);
    FUN_1006de88(*(undefined4 *)(iVar9 + 0x3180),*(undefined4 *)(iVar9 + 0x3184),0);
    iVar9 = *(int *)(param_1 + 0x37bc);
    FUN_1006df58(*(undefined4 *)(iVar9 + 0x3180),*(undefined4 *)(iVar9 + 0x3184),
                 *(undefined4 *)(param_1 + 0x37d8),0x2a);
    iVar9 = 0;
    if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
      do {
        iVar3 = *(int *)(param_1 + iVar9 * 4 + 0xc9fc);
        *(undefined8 *)(iVar3 + 0x3094) = 0;
        *(undefined8 *)(iVar3 + 0x309c) = 0;
        uVar4 = *(uint *)(*(int *)(iVar3 + 8) + 0x30);
        if (uVar4 < 0x10) {
          uVar8 = (ulonglong)(byte)(&DAT_1009fee1)[uVar4 * 2];
          cVar7 = (&DAT_1009fee0)[uVar4 * 2];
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

