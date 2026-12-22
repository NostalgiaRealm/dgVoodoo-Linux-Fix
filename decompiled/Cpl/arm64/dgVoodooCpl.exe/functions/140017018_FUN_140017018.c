/*
 * FUN_140017018 at 140017018
 * ulonglong __cdecl FUN_140017018(longlong param_1)
 * Address ranges: 140017018-14001714b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140017018(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  int local_60 [2];
  longlong local_58;
  undefined8 uStack_50;
  
  uVar5 = 1;
  uVar4 = 0;
  if (*(uint *)(param_1 + 0x60) != 0) {
    local_60[0] = FUN_140017668(param_1,*(undefined8 **)(param_1 + 0x58),*(uint *)(param_1 + 0x60));
    uVar5 = (ulonglong)(local_60[0] != -1);
    if (local_60[0] != -1) {
      uVar1 = *(uint *)(param_1 + 0x98);
      uVar4 = 1;
      if (1 < uVar1) {
        lVar6 = *(longlong *)(param_1 + 0x70);
        lVar7 = *(longlong *)(param_1 + 0x90);
        do {
          uVar3 = FUN_140025c40((byte *)(lVar6 + (ulonglong)*(uint *)(lVar7 + uVar4 * 0x18)),
                                (byte *)(lVar6 + local_60[0]));
          if (uVar3 == 0) {
            *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x60)) + -1;
            goto LAB_140017114;
          }
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
        } while (uVar3 < uVar1);
      }
      if ((uint)uVar4 == uVar1) {
        local_58 = 0;
        uStack_50 = 0;
        uVar5 = FUN_140017ae8((longlong *)(param_1 + 0x90),local_60);
        lVar6 = local_58;
        uVar5 = uVar5 & 0xffffffff;
        if (local_58 != 0) {
          lVar7 = *(longlong *)(local_58 + -8);
          lVar2 = local_58 + lVar7 * 0x28;
          for (; lVar7 != 0; lVar7 = lVar7 + -1) {
            thunk_FUN_1400257c0(*(LPVOID *)(lVar2 + -0x10));
            thunk_FUN_1400257c0(*(LPVOID *)(lVar2 + -0x20));
            lVar2 = lVar2 + -0x28;
          }
          thunk_FUN_1400257c0((LPVOID)(lVar6 + -8));
        }
      }
    }
  }
LAB_140017114:
  *(int *)(param_1 + 0x80) = (int)uVar4;
  return uVar5;
}

