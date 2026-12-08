/*
 * FUN_18019ddd8 at 18019ddd8
 * undefined FUN_18019ddd8(void)
 * Address ranges: 18019ddd8-18019dec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18019ddd8(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = param_2 & 0xffffffff;
  lVar1 = *(longlong *)(param_1 + 0x1b0) + uVar2 * 0x28;
  thunk_FUN_180223f50(lVar1 + 0x18,lVar1 + 0x18);
  lVar1 = *(longlong *)(param_1 + 0x1f0) + uVar2 * 0x28;
  thunk_FUN_180223f50(lVar1 + 0x18,lVar1 + 0x18,param_3);
  lVar1 = param_1 + (uVar2 >> 6) * 8;
  uVar3 = uVar2 >> 3 & 7;
  *(byte *)(lVar1 + 0x250 + uVar3) =
       *(byte *)(lVar1 + 0x250 + uVar3) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  uVar3 = uVar2 >> 3 & 7;
  *(byte *)(lVar1 + 0x280 + uVar3) =
       *(byte *)(lVar1 + 0x280 + uVar3) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  uVar3 = uVar2 >> 3 & 7;
  *(byte *)(lVar1 + 0x260 + uVar3) =
       *(byte *)(lVar1 + 0x260 + uVar3) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  *(undefined1 *)(param_1 + 0x16b) = 0;
  uVar2 = uVar2 >> 3 & 7;
  *(byte *)(lVar1 + 0x158 + uVar2) =
       *(byte *)(lVar1 + 0x158 + uVar2) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  return;
}

