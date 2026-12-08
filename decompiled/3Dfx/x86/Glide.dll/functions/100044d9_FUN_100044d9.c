/*
 * FUN_100044d9 at 100044d9
 * undefined __stdcall FUN_100044d9(void)
 * Address ranges: 100044d9-10004543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100044d9(void)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (DAT_10059790 != '\0') {
    uVar2 = 0;
    do {
      if ((&DAT_1005977c)[uVar2] != 0) {
        uVar3 = 0;
        uVar4 = uVar2;
        puVar1 = FUN_10012af0();
        FUN_10013b49(puVar1,uVar3,uVar4);
        if (DAT_10059788 != uVar2) {
          (&DAT_1005977c)[uVar2] = 0;
        }
      }
      if ((&DAT_10059770)[uVar2] != 0) {
        uVar3 = 1;
        uVar4 = uVar2;
        puVar1 = FUN_10012af0();
        FUN_10013b49(puVar1,uVar3,uVar4);
        if (DAT_1005978c != uVar2) {
          (&DAT_10059770)[uVar2] = 0;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 3);
    DAT_10059790 = '\0';
  }
  return;
}

