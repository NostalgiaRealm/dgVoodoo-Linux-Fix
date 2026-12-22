/*
 * FUN_10024f83 at 10024f83
 * undefined __fastcall FUN_10024f83(uint param_1)
 * Address ranges: 10024f83-10025044
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024f83(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  LPVOID pvVar3;
  LPVOID extraout_ECX;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  local_8 = param_1;
  piVar2 = (int *)FUN_1003629b(&local_8);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      FUN_10035f20(*piVar2);
      FUN_10061061(extraout_ECX);
    }
    FUN_100362dc(&local_8);
  }
  uVar4 = 0;
  pvVar3 = DAT_1006c24c;
  uVar5 = DAT_1006c23c;
  if (DAT_1006c23c != 0) {
    do {
      puVar1 = (uint *)((int)pvVar3 + uVar4 * 4);
      if (*puVar1 == param_1) {
        uVar5 = uVar5 - 1;
        pvVar3 = DAT_1006c24c;
        if (uVar5 - uVar4 != 0) {
          FUN_10061af0(puVar1,puVar1 + 1,(uVar5 - uVar4) * 4);
          pvVar3 = DAT_1006c24c;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  DAT_1006c23c = uVar5;
  if (DAT_1006c23c == 0) {
    thunk_FUN_10061061(DAT_100708b0);
    DAT_100708b0 = (LPVOID)0x0;
    DAT_100708b4 = 0;
    DAT_100708bc = 0;
    DAT_100708b8 = 0;
    thunk_FUN_10061061(DAT_1006c24c);
    DAT_1006c24c = (LPVOID)0x0;
    FUN_10028c9c();
    FUN_10001c71();
  }
  return;
}

