/*
 * FUN_18019db28 at 18019db28
 * undefined FUN_18019db28(void)
 * Address ranges: 18019db28-18019dbf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18019db28(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    FUN_1801988f8(param_1);
  }
  else {
    uVar2 = param_2 & 0xffffffff;
    lVar1 = *(longlong *)(param_1 + 0x90) + uVar2 * 0x28;
    thunk_FUN_18021d350(lVar1 + 0x18,lVar1 + 0x18);
    uVar4 = uVar2 >> 6;
    uVar3 = uVar2 >> 3 & 7;
    lVar1 = param_1 + uVar4 * 8 + 0x250;
    *(byte *)(lVar1 + uVar3) = *(byte *)(lVar1 + uVar3) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
    uVar3 = uVar2 >> 3 & 7;
    lVar1 = param_1 + uVar4 * 8 + 0x280;
    *(byte *)(lVar1 + uVar3) = *(byte *)(lVar1 + uVar3) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
    uVar2 = uVar2 >> 3 & 7;
    *(undefined1 *)(param_1 + 0x16b) = 0;
    lVar1 = param_1 + uVar4 * 8 + 0x158;
    *(byte *)(lVar1 + uVar2) = *(byte *)(lVar1 + uVar2) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  }
  return;
}

