/*
 * FUN_1801aefc0 at 1801aefc0
 * undefined FUN_1801aefc0(void)
 * Address ranges: 1801aefc0-1801af067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801aefc0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_2 & 0xffffffff;
  if ((*(char *)(param_1 + 0x24d) == '\0') || (*(char *)(param_1 + 0x24e) == '\0')) {
    FUN_1801a8580(param_1,uVar3);
  }
  else {
    uVar2 = uVar3 << 5 | 0x10;
    thunk_FUN_18021d350(uVar2 + *(longlong *)(param_1 + 0x84),uVar2 + *(longlong *)(param_1 + 0x84))
    ;
    uVar2 = uVar3 >> 3 & 7;
    lVar1 = param_1 + (uVar3 >> 6) * 8 + 0x250;
    *(byte *)(lVar1 + uVar2) = *(byte *)(lVar1 + uVar2) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
    uVar2 = uVar3 >> 3 & 7;
    lVar1 = param_1 + (uVar3 >> 6) * 8 + 0x280;
    *(byte *)(lVar1 + uVar2) = *(byte *)(lVar1 + uVar2) & ((byte)(1 << (param_2 & 7)) ^ 0xff);
  }
  return;
}

