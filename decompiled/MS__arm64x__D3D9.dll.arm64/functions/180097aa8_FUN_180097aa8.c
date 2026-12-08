/*
 * FUN_180097aa8 at 180097aa8
 * undefined FUN_180097aa8(void)
 * Address ranges: 180097aa8-180097b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180097aa8(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = param_2 & 0xffffffff;
  uVar1 = uVar2 << 5 | 0x10;
  (*__imp_USER32_dll_UnionRect)
            (*(longlong *)(param_1 + 0x1c8) + uVar1,*(longlong *)(param_1 + 0x1c8) + uVar1);
  uVar1 = uVar2 << 5 | 0x10;
  (*__imp_USER32_dll_UnionRect)
            (*(longlong *)(param_1 + 0x218) + uVar1,*(longlong *)(param_1 + 0x218) + uVar1,param_3);
  param_1 = param_1 + (uVar2 >> 6) * 8;
  uVar1 = uVar2 >> 3 & 7;
  *(byte *)(param_1 + 0x250 + uVar1) =
       *(byte *)(param_1 + 0x250 + uVar1) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  uVar1 = uVar2 >> 3 & 7;
  *(byte *)(param_1 + 0x280 + uVar1) =
       *(byte *)(param_1 + 0x280 + uVar1) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  uVar1 = uVar2 >> 3 & 7;
  *(byte *)(param_1 + 0x260 + uVar1) =
       *(byte *)(param_1 + 0x260 + uVar1) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  return;
}

