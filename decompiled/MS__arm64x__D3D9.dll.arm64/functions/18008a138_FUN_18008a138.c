/*
 * FUN_18008a138 at 18008a138
 * undefined FUN_18008a138(void)
 * Address ranges: 18008a138-18008a20b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008a138(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    FUN_180085440(param_1);
  }
  else {
    uVar3 = param_2 & 0xffffffff;
    lVar1 = *(longlong *)(param_1 + 0x90) + uVar3 * 0x28;
    (*__imp_USER32_dll_UnionRect)(lVar1 + 0x18,lVar1 + 0x18);
    uVar4 = uVar3 >> 6;
    uVar2 = uVar3 >> 3 & 7;
    lVar1 = param_1 + uVar4 * 8 + 0x250;
    *(byte *)(lVar1 + uVar2) = *(byte *)(lVar1 + uVar2) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
    uVar2 = uVar3 >> 3 & 7;
    lVar1 = param_1 + uVar4 * 8 + 0x280;
    *(byte *)(lVar1 + uVar2) = *(byte *)(lVar1 + uVar2) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
    uVar3 = uVar3 >> 3 & 7;
    *(undefined1 *)(param_1 + 0x16b) = 0;
    lVar1 = param_1 + uVar4 * 8 + 0x158;
    *(byte *)(lVar1 + uVar3) = *(byte *)(lVar1 + uVar3) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  }
  return;
}

