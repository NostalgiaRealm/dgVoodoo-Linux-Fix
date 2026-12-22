/*
 * FUN_180042288 at 180042288
 * ulonglong __cdecl FUN_180042288(longlong param_1, uint param_2)
 * Address ranges: 180042288-1800423b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180042288(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  uint extraout_w1;
  ulonglong extraout_x12;
  uint uVar8;
  undefined4 local_60;
  uint uStack_5c;
  undefined8 local_58;
  
  lVar1 = param_1 + 0x434;
  uVar5 = FUN_180057a68(param_1,param_2);
  uVar6 = extraout_x12;
  if ((int)uVar5 != -1) {
    lVar3 = (uVar5 & 0xffffffff) * 4;
    if (*(int *)(lVar1 + lVar3) == -1) {
      *(undefined4 *)(lVar1 + lVar3) = 0;
      uVar6 = FUN_180046c20(*(longlong *)(param_1 + 0x480),extraout_w1,*(int *)(param_1 + 0x488));
      if ((uVar6 & 1) != 0) {
        uVar8 = 2;
        lVar2 = *(longlong *)(param_1 + 0x480) + (ulonglong)param_2 * 0x20;
        do {
          plVar7 = *(longlong **)(lVar2 + 0x6d0);
          local_60 = 0x1c;
          local_58 = 0;
          uStack_5c = uVar8;
          iVar4 = (**(code **)(*plVar7 + 0x68))(plVar7,4,&local_60,0x10);
          if ((((iVar4 == 0) && (local_60 = 0x39, local_58._4_4_ != 0)) &&
              (plVar7 = *(longlong **)(lVar2 + 0x6d0),
              iVar4 = (**(code **)(*plVar7 + 0x68))(plVar7,4,&local_60,0x10), iVar4 == 0)) &&
             (local_58._4_4_ != 0)) {
            *(char *)(param_1 + (uVar5 & 0xffffffff) + (ulonglong)*(uint *)(lVar1 + lVar3) * 0x10 +
                     0x334) = (char)uVar8;
            *(int *)(lVar1 + lVar3) = *(int *)(lVar1 + lVar3) + 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < 0x11);
        FUN_180046ff8(*(longlong *)(param_1 + 0x480),param_2);
      }
    }
    uVar6 = (ulonglong)*(uint *)(lVar1 + lVar3);
  }
  return uVar6 & 0xffffffff;
}

