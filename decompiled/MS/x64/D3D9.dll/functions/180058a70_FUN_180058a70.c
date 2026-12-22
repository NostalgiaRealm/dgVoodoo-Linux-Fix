/*
 * FUN_180058a70 at 180058a70
 * longlong __fastcall FUN_180058a70(longlong param_1)
 * Address ranges: 180058a70-180058b49
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180058a70(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  do {
    uVar2 = uVar3 + 1;
    (&DAT_18010fd70)[uVar4] =
         (&DAT_180100a20)[uVar4 >> 4] << 0xc | (&DAT_180100a20)[(uint)uVar4 & 0xf];
    uVar4 = uVar4 + 4;
    uVar1 = uVar3 + 2;
    (&DAT_18010fd70)[uVar2] = (&DAT_180100a20)[uVar2 >> 4] << 0xc | (&DAT_180100a20)[uVar2 & 0xf];
    uVar2 = uVar3 + 3;
    (&DAT_18010fd70)[uVar1] = (&DAT_180100a20)[uVar1 >> 4] << 0xc | (&DAT_180100a20)[uVar1 & 0xf];
    uVar3 = uVar3 + 4;
    (&DAT_18010fd70)[uVar2] = (&DAT_180100a20)[uVar2 >> 4] << 0xc | (&DAT_180100a20)[uVar2 & 0xf];
  } while (uVar3 < 0x100);
  *(undefined8 *)(param_1 + 0xf30) = 0;
  return param_1;
}

