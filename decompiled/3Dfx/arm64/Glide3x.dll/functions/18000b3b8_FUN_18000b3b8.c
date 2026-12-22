/*
 * FUN_18000b3b8 at 18000b3b8
 * undefined __cdecl FUN_18000b3b8(longlong param_1, longlong param_2, ulonglong param_3, undefined4 param_4, uint param_5)
 * Address ranges: 18000b3b8-18000b43b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000b3b8(longlong param_1,longlong param_2,ulonglong param_3,undefined4 param_4,
                  uint param_5)

{
  uint uVar1;
  ushort uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar3 = param_3 & 0xffffffff;
  lVar5 = uVar3 * 0x18;
  *(undefined4 *)(param_1 + lVar5) = param_4;
  *(ulonglong *)(lVar5 + param_1 + 0x10) = param_2 + (ulonglong)(byte)(&DAT_1800658f0)[uVar3] * 4;
  uVar2 = *(ushort *)(&DAT_1800658c0 + uVar3 * 2);
  uVar4 = *(uint *)(param_1 + 0x150);
  uVar1 = uVar4 & uVar2;
  if ((param_5 & 1) == 0) {
    if (uVar1 == 0) {
      return;
    }
    *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + *(int *)(lVar5 + param_1 + 8) * -4;
    uVar4 = uVar4 & (uVar2 ^ 0xffffffff);
  }
  else {
    if (uVar1 != 0) {
      return;
    }
    *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + *(int *)(lVar5 + param_1 + 8) * 4;
    uVar4 = uVar4 | uVar2;
  }
  *(uint *)(param_1 + 0x150) = uVar4;
  return;
}

