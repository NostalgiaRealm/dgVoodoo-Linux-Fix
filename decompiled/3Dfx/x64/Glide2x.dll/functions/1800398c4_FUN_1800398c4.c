/*
 * FUN_1800398c4 at 1800398c4
 * ushort __fastcall FUN_1800398c4(longlong param_1, ushort param_2, ushort param_3, ushort param_4, ushort param_5, byte param_6, char param_7)
 * Address ranges: 1800398c4-1800399d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_1800398c4(longlong param_1,ushort param_2,ushort param_3,ushort param_4,ushort param_5,
                    byte param_6,char param_7)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = 0;
  if ((((((((byte)param_2 & 0xf0) == 0xf0) && ((param_6 & ((param_2 & 0x1000) != 0) + 7U) != 0)) ||
        ((((byte)param_3 & 0xf0) == 0xf0 && ((param_6 & ((param_3 & 0x1000) != 0) + 7U) != 0)))) ||
       ((((byte)param_4 & 0xf0) == 0xf0 && ((param_6 & ((param_4 & 0x1000) != 0) + 7U) != 0)))) ||
      ((((byte)param_5 & 0xf0) == 0xf0 && ((param_6 & ((param_5 & 0x1000) != 0) + 7U) != 0)))) ||
     (*(char *)(param_1 + 0xac) != '\0')) {
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0xa8) != 0) {
    return 0xf0;
  }
  if (param_7 != '\0') {
    *(undefined1 *)(param_1 + 0xac) = uVar1;
  }
  uVar4 = 0;
  do {
    if (*(int *)(param_1 + 0x98 + (ulonglong)uVar4 * 4) == 0) {
      iVar3 = 1;
      if (param_6 == 7) {
        iVar3 = 3;
      }
      if (param_6 == 0xf) {
        iVar3 = 4;
      }
      uVar2 = FUN_180052f44(param_1,iVar3,'\x01');
      *(uint *)(param_1 + 0x98 + (ulonglong)uVar4 * 4) = uVar2;
      return (ushort)uVar4 | 0x80;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return 0xf0;
}

