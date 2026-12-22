/*
 * FUN_1001f7cb at 1001f7cb
 * undefined __fastcall FUN_1001f7cb(undefined4 * param_1)
 * Address ranges: 1001f7cb-1001f803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001f7cb(undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  
  uVar1 = *(uint *)(param_1[2] + 0x84);
  if (uVar1 < 0x1c) {
    cVar2 = (&DAT_10059238)[uVar1 * 2];
    uVar3 = (&DAT_10059239)[uVar1 * 2];
    if ((cVar2 == '\x02') && (param_1[4] != 0)) {
      cVar2 = '\x03';
    }
  }
  else {
    uVar3 = 0;
    cVar2 = '\0';
  }
  (**(code **)*param_1)(cVar2,uVar3);
  return;
}

