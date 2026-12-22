/*
 * FUN_18005337c at 18005337c
 * undefined __fastcall FUN_18005337c(longlong param_1, ulonglong param_2, longlong param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 18005337c-18005342e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005337c(longlong param_1,ulonglong param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = param_2 & 0xffffffff;
  lVar1 = param_1 + uVar2 * 8;
  if (*(longlong *)(lVar1 + 0xffe0) != 0) {
    *(undefined8 *)(*(longlong *)(lVar1 + 0xffe0) + 0x20) = 0;
  }
  *(longlong *)(lVar1 + 0xffe0) = param_3;
  *(undefined4 *)(param_1 + 0x10068 + uVar2 * 4) = param_4;
  *(undefined4 *)(param_1 + 0x100a8 + uVar2 * 4) = param_5;
  uVar4 = 1 << ((byte)param_2 & 0x1f);
  *(uint *)(param_1 + 0x100e8) = *(uint *)(param_1 + 0x100e8) | uVar4;
  uVar3 = ~uVar4 & *(uint *)(param_1 + 0x10100);
  *(uint *)(param_1 + 0x10100) = uVar3;
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x10100) =
         -(uint)(*(char *)(*(longlong *)
                            (*(longlong *)(*(longlong *)(lVar1 + 0xffe0) + 0x40) +
                            (ulonglong)*(uint *)(*(longlong *)(lVar1 + 0xffe0) + 0x54) * 0x10) +
                          0x3c) != '\0') & uVar4 | uVar3;
    *(ulonglong *)(*(longlong *)(lVar1 + 0xffe0) + 0x20) =
         -(ulonglong)(param_1 != 0) & param_1 + 0xf6d0U;
  }
  return;
}

