/*
 * FUN_180041e58 at 180041e58
 * ulonglong __cdecl FUN_180041e58(longlong param_1, uint param_2)
 * Address ranges: 180041e58-180041f73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180041e58(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  uint extraout_w1;
  ulonglong extraout_x12;
  uint uVar7;
  longlong lVar8;
  int local_50 [4];
  
  lVar1 = param_1 + 0x434;
  uVar4 = FUN_1800571e8(param_1,param_2);
  uVar5 = extraout_x12;
  if ((int)uVar4 != -1) {
    lVar2 = (uVar4 & 0xffffffff) * 4;
    if (*(int *)(lVar1 + lVar2) == -1) {
      *(undefined4 *)(lVar1 + lVar2) = 0;
      uVar5 = FUN_18004c9b0(*(longlong *)(param_1 + 0x480),extraout_w1,*(int *)(param_1 + 0x488),
                            *(ulonglong *)(param_1 + 0x490),(ulonglong)*(uint *)(param_1 + 0x48c),
                            *(byte *)(param_1 + 0x498));
      if ((uVar5 & 1) != 0) {
        uVar7 = 2;
        lVar8 = *(longlong *)(param_1 + 0x480) + (ulonglong)param_2 * 0x18c0;
        do {
          plVar6 = *(longlong **)(lVar8 + 0x6b0);
          iVar3 = (**(code **)(*plVar6 + 0xf0))(plVar6,0x1c,uVar7,local_50);
          if ((((iVar3 == 0) && (local_50[0] != 0)) &&
              (plVar6 = *(longlong **)(lVar8 + 0x6b0),
              iVar3 = (**(code **)(*plVar6 + 0xf0))(plVar6,0x39,uVar7,local_50), iVar3 == 0)) &&
             (local_50[0] != 0)) {
            *(char *)(param_1 + (uVar4 & 0xffffffff) + (ulonglong)*(uint *)(lVar1 + lVar2) * 0x10 +
                     0x334) = (char)uVar7;
            *(int *)(lVar1 + lVar2) = *(int *)(lVar1 + lVar2) + 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x21);
        FUN_18004ce68(*(longlong *)(param_1 + 0x480),param_2);
      }
    }
    uVar5 = (ulonglong)*(uint *)(lVar1 + lVar2);
  }
  return uVar5 & 0xffffffff;
}

