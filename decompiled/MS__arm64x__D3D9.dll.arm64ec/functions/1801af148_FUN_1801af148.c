/*
 * FUN_1801af148 at 1801af148
 * undefined FUN_1801af148(void)
 * Address ranges: 1801af148-1801af1f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801af148(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(char *)(param_1 + 0x24d) == '\0') {
    FUN_18021b5b0(*(longlong *)(param_1 + 0x58) + 0x12c0);
    uVar5 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      do {
        uVar6 = 0;
        if (*(int *)(param_1 + 0x30) != 0) {
          do {
            uVar2 = uVar6 + uVar5 * *(int *)(param_1 + 0x3c);
            uVar6 = uVar6 + 1;
            lVar1 = param_1 + 0x110 + (ulonglong)(uVar2 >> 6) * 8;
            uVar4 = (ulonglong)(uVar2 >> 3) & 7;
            *(byte *)(lVar1 + uVar4) =
                 *(byte *)(lVar1 + uVar4) | (byte)(1 << ((ulonglong)uVar2 & 7));
          } while (uVar6 < *(uint *)(param_1 + 0x30));
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0x34));
    }
    uVar3 = FUN_1801acb28(param_1);
    *(char *)(param_1 + 0x24d) = (char)uVar3;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

