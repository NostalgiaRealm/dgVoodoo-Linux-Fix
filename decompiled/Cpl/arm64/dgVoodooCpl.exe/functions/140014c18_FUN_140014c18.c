/*
 * FUN_140014c18 at 140014c18
 * ulonglong __cdecl FUN_140014c18(longlong param_1, uint param_2)
 * Address ranges: 140014c18-140014d8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140014c18(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong extraout_x1;
  longlong lVar9;
  ulonglong extraout_x12;
  uint uVar10;
  undefined4 local_60;
  uint uStack_5c;
  undefined8 local_58;
  
  uVar8 = (ulonglong)param_2;
  lVar1 = param_1 + 0x434;
  uVar5 = FUN_140013a98(param_1,param_2);
  uVar6 = extraout_x12;
  if ((int)uVar5 != -1) {
    lVar3 = (uVar5 & 0xffffffff) * 4;
    if (*(int *)(lVar1 + lVar3) == -1) {
      *(undefined4 *)(lVar1 + lVar3) = 0;
      uVar6 = FUN_140015358(*(longlong *)(param_1 + 0x480),extraout_x1,*(int *)(param_1 + 0x488));
      if ((uVar6 & 1) != 0) {
        uVar10 = 2;
        lVar2 = *(longlong *)(param_1 + 0x480) + uVar8 * 0x20;
        do {
          plVar7 = *(longlong **)(lVar2 + 0x330);
          local_60 = 0x1c;
          local_58 = 0;
          uStack_5c = uVar10;
          iVar4 = (**(code **)(*plVar7 + 0x68))(plVar7,4,&local_60,0x10);
          if ((((iVar4 == 0) && (local_60 = 0x39, local_58._4_4_ != 0)) &&
              (plVar7 = *(longlong **)(lVar2 + 0x330),
              iVar4 = (**(code **)(*plVar7 + 0x68))(plVar7,4,&local_60,0x10), iVar4 == 0)) &&
             (local_58._4_4_ != 0)) {
            *(char *)(param_1 + (uVar5 & 0xffffffff) + (ulonglong)*(uint *)(lVar1 + lVar3) * 0x10 +
                     0x334) = (char)uVar10;
            *(int *)(lVar1 + lVar3) = *(int *)(lVar1 + lVar3) + 1;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 0x11);
        lVar9 = *(longlong *)(param_1 + 0x480);
        lVar2 = lVar9 + uVar8 * 0x28;
        iVar4 = *(int *)(lVar2 + 0x18) + -1;
        *(int *)(lVar2 + 0x18) = iVar4;
        if ((iVar4 == 0) && (lVar9 = lVar9 + uVar8 * 0x20, *(longlong *)(lVar9 + 0x330) != 0)) {
          (**(code **)(**(longlong **)(lVar9 + 0x338) + 0x10))();
          *(undefined8 *)(lVar9 + 0x338) = 0;
          (**(code **)(**(longlong **)(lVar9 + 0x330) + 0x10))();
          *(undefined8 *)(lVar9 + 0x330) = 0;
        }
      }
    }
    uVar6 = (ulonglong)*(uint *)(lVar1 + lVar3);
  }
  return uVar6 & 0xffffffff;
}

