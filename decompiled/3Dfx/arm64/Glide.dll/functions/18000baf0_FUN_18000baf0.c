/*
 * FUN_18000baf0 at 18000baf0
 * ulonglong __cdecl FUN_18000baf0(longlong param_1, ulonglong param_2, uint param_3)
 * Address ranges: 18000baf0-18000bbd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000baf0(longlong param_1,ulonglong param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar7;
  longlong lVar8;
  int local_60 [4];
  ulonglong uVar6;
  
  local_60[0] = FUN_18000bd40(param_1,(undefined8 *)
                                      (*(longlong *)(param_1 + 0x58) + (param_2 & 0xffffffff)),
                              param_3);
  uVar4 = (ulonglong)(local_60[0] != -1);
  if (local_60[0] != -1) {
    uVar6 = 0;
    uVar5 = 0;
    lVar1 = *(longlong *)
             (*(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x18 + 8) +
            (ulonglong)*(uint *)(param_1 + 0x84) * 0x28;
    uVar2 = *(uint *)(lVar1 + 0x10);
    if (uVar2 != 0) {
      lVar7 = *(longlong *)(param_1 + 0x70);
      lVar8 = *(longlong *)(lVar1 + 8);
      do {
        uVar5 = (uint)uVar6;
        uVar3 = FUN_1800605e8((byte *)(lVar7 + (ulonglong)*(uint *)(lVar8 + uVar6 * 4)),
                              (byte *)(lVar7 + local_60[0]));
        if (uVar3 == 0) {
          *(uint *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - param_3) + -1;
          break;
        }
        uVar5 = uVar5 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < uVar2);
    }
    if (uVar5 == *(uint *)(lVar1 + 0x10)) {
      uVar4 = FUN_18000c338((longlong *)(lVar1 + 8),local_60);
      uVar4 = uVar4 & 0xffffffff;
    }
  }
  return uVar4;
}

