/*
 * FUN_180085440 at 180085440
 * undefined FUN_180085440(void)
 * Address ranges: 180085440-1800854e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180085440(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = param_2 & 0xffffffff;
  lVar2 = *(longlong *)(param_1 + 0x90) + uVar3 * 0x28;
  (*__imp_USER32_dll_UnionRect)(lVar2 + 0x18,lVar2 + 0x18);
  lVar2 = *(longlong *)(param_1 + 0x148);
  if (lVar2 != 0) {
    lVar1 = uVar3 * 0x28 + 0x18;
    (*__imp_USER32_dll_UnionRect)(lVar1 + lVar2,lVar1 + lVar2,param_3);
  }
  *(undefined1 *)(param_1 + 0x16b) = 0;
  param_1 = param_1 + ((uVar3 >> 6) + 0x2b) * 8;
  uVar3 = uVar3 >> 3 & 7;
  *(byte *)(param_1 + uVar3) = *(byte *)(param_1 + uVar3) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  return;
}

