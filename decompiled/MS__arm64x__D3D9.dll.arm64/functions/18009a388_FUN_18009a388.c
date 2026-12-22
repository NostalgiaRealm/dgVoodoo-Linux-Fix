/*
 * FUN_18009a388 at 18009a388
 * undefined FUN_18009a388(void)
 * Address ranges: 18009a388-18009a437
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18009a388(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (*(char *)(param_1 + 0x24d) == '\0') {
    FUN_1800fe980(*(longlong *)(param_1 + 0x58) + 0x12c0);
    uVar4 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      do {
        uVar5 = 0;
        if (*(int *)(param_1 + 0x30) != 0) {
          do {
            uVar2 = uVar5 + uVar4 * *(int *)(param_1 + 0x3c);
            uVar5 = uVar5 + 1;
            lVar1 = param_1 + 0x110 + (ulonglong)(uVar2 >> 6) * 8;
            uVar6 = (ulonglong)(uVar2 >> 3) & 7;
            *(byte *)(lVar1 + uVar6) =
                 *(byte *)(lVar1 + uVar6) | (byte)(1 << ((ulonglong)uVar2 & 7));
          } while (uVar5 < *(uint *)(param_1 + 0x30));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x34));
    }
    uVar3 = FUN_180097db8(param_1);
    *(char *)(param_1 + 0x24d) = (char)uVar3;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

