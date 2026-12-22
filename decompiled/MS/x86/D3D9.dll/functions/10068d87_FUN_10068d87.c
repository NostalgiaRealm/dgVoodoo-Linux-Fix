/*
 * FUN_10068d87 at 10068d87
 * uint __fastcall FUN_10068d87(int param_1)
 * Address ranges: 10068d87-10068dac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10068d87(int param_1)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = in_EAX & 0xffffff00;
  uVar2 = 0;
  do {
    if (0xb < uVar2) {
      return uVar1;
    }
    uVar1 = FUN_10068d46('\x04',0,*(uint *)(param_1 + 0x4850 + uVar2 * 4));
    uVar2 = uVar2 + 1;
  } while ((char)uVar1 == '\0');
  return uVar1;
}

