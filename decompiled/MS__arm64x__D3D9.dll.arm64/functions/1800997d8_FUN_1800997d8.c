/*
 * FUN_1800997d8 at 1800997d8
 * undefined FUN_1800997d8(void)
 * Address ranges: 1800997d8-1800998b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800997d8(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = param_2 & 0xffffffff;
  uVar4 = uVar3 << 5 | 0x10;
  (*__imp_USER32_dll_UnionRect)
            (uVar4 + *(longlong *)(param_1 + 0x1c8),uVar4 + *(longlong *)(param_1 + 0x1c8));
  (*__imp_USER32_dll_UnionRect)
            (uVar4 + *(longlong *)(param_1 + 0x218),uVar4 + *(longlong *)(param_1 + 0x218),param_3);
  uVar4 = uVar3 >> 6;
  uVar2 = uVar3 >> 3 & 7;
  lVar1 = param_1 + uVar4 * 8 + 0x250;
  *(byte *)(lVar1 + uVar2) = *(byte *)(lVar1 + uVar2) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  uVar2 = uVar3 >> 3 & 7;
  lVar1 = param_1 + uVar4 * 8 + 0x280;
  *(byte *)(lVar1 + uVar2) = *(byte *)(lVar1 + uVar2) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  uVar2 = uVar3 >> 3 & 7;
  lVar1 = param_1 + uVar4 * 8 + 0x260;
  *(byte *)(lVar1 + uVar2) = *(byte *)(lVar1 + uVar2) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  return;
}

