/*
 * FUN_180056770 at 180056770
 * bool __fastcall FUN_180056770(longlong param_1, ulonglong param_2)
 * Address ranges: 180056770-180056806
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180056770(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  ulonglong local_res10 [3];
  ulonglong uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x78);
  uVar8 = 0;
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_1 + 0x70);
    uVar7 = uVar1;
    do {
      uVar4 = uVar7 + uVar8 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar3 = *(ulonglong *)(lVar2 + uVar5 * 0x18);
      if (uVar3 <= param_2) {
        if (param_2 <= uVar3) break;
        uVar8 = uVar4 + 1;
        uVar5 = (ulonglong)uVar8;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar8);
    if (((uint)uVar5 != uVar1) && (*(ulonglong *)(lVar2 + uVar5 * 0x18) == param_2)) {
      puVar6 = (uint *)(lVar2 + uVar5 * 0x18 + 0x10);
      if (puVar6 != (uint *)0x0) {
        *(undefined1 *)((ulonglong)*puVar6 * 0x40 + 0x3d + *(longlong *)(param_1 + 0x40)) = 1;
        local_res10[0] = param_2;
        FUN_180056f38(param_1 + 0x68,local_res10);
      }
      goto LAB_1800567f6;
    }
  }
  puVar6 = (uint *)0x0;
LAB_1800567f6:
  return puVar6 != (uint *)0x0;
}

