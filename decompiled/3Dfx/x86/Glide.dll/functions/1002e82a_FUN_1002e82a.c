/*
 * FUN_1002e82a at 1002e82a
 * uint __fastcall FUN_1002e82a(int param_1, uint param_2, uint param_3, ushort param_4)
 * Address ranges: 1002e82a-1002e8a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1002e82a(int param_1,uint param_2,uint param_3,ushort param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  if (param_2 < 0x10) {
    uVar2 = *(ushort *)(&DAT_10054e7c + param_2 * 2);
    if (((byte)uVar2 & 0xf0) == 0xf0) {
      uVar1 = FUN_1002e6ab(param_4,uVar2 & 0xf00);
      uVar2 = uVar1 | uVar2 & 0x1000;
    }
    uVar3 = (uint)uVar2;
    if (((short)(uVar3 & 0xf0) == 0x20) || ((uVar3 & 0xf0) == 0x30)) {
      if (*(int *)(param_3 * 0x180 + 0x144 + param_1) == 0) {
        uVar3 = uVar3 & 0xff0f;
      }
      else {
        uVar3 = param_3 & 0xffff | uVar3;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

