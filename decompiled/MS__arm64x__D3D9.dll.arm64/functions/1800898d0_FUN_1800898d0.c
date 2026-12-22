/*
 * FUN_1800898d0 at 1800898d0
 * undefined FUN_1800898d0(void)
 * Address ranges: 1800898d0-1800899d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800898d0(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = param_2 & 0xffffffff;
  lVar2 = *(longlong *)(param_1 + 0x1b0) + uVar4 * 0x28;
  (*__imp_USER32_dll_UnionRect)(lVar2 + 0x18,lVar2 + 0x18);
  lVar2 = *(longlong *)(param_1 + 0x1f0) + uVar4 * 0x28;
  (*__imp_USER32_dll_UnionRect)(lVar2 + 0x18,lVar2 + 0x18,param_3);
  uVar3 = uVar4 >> 6;
  uVar5 = uVar4 >> 3 & 7;
  lVar2 = param_1 + uVar3 * 8 + 0x250;
  *(byte *)(lVar2 + uVar5) = *(byte *)(lVar2 + uVar5) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  uVar5 = uVar4 >> 3 & 7;
  lVar2 = param_1 + uVar3 * 8 + 0x280;
  *(byte *)(lVar2 + uVar5) = *(byte *)(lVar2 + uVar5) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  uVar5 = uVar4 >> 3 & 7;
  lVar2 = param_1 + uVar3 * 8 + 0x260;
  lVar1 = param_1 + uVar3 * 8 + 0x158;
  *(byte *)(lVar2 + uVar5) = *(byte *)(lVar2 + uVar5) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  *(undefined1 *)(param_1 + 0x16b) = 0;
  uVar4 = uVar4 >> 3 & 7;
  *(byte *)(lVar1 + uVar4) = *(byte *)(lVar1 + uVar4) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  return;
}

