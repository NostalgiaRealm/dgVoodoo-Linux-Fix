/*
 * FUN_1007a385 at 1007a385
 * undefined __fastcall FUN_1007a385(undefined4 * param_1)
 * Address ranges: 1007a385-1007a41c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007a385(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  LPVOID pvVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = DAT_100bc2a8;
  uVar5 = 0;
  *param_1 = &PTR__scalar_deleting_destructor__100b47dc;
  param_1[0x18] = &PTR_LAB_100b04e0;
  param_1[0x1c] = &PTR_FUN_100b479c;
  pvVar3 = DAT_100bc2ac;
  uVar2 = DAT_100bc2a8;
  if (uVar4 != 0) {
    do {
      piVar1 = (int *)((int)pvVar3 + uVar5 * 4);
      if ((undefined4 *)*piVar1 == param_1) {
        uVar4 = uVar4 - 1;
        pvVar3 = DAT_100bc2ac;
        if (uVar4 - uVar5 != 0) {
          FUN_100aee10(piVar1,piVar1 + 1,(uVar4 - uVar5) * 4);
          pvVar3 = DAT_100bc2ac;
        }
      }
      uVar5 = uVar5 + 1;
      uVar2 = uVar4;
    } while (uVar5 < uVar4);
  }
  DAT_100bc2a8 = uVar2;
  FUN_100020d4();
  if (DAT_100bc2a8 == 0) {
    thunk_FUN_100ae36c(DAT_100bc2ac);
    DAT_100bc2ac = (LPVOID)0x0;
    FUN_1007ae30();
  }
  thunk_FUN_100ae36c((LPVOID)param_1[0x20]);
  FUN_100014a2(param_1);
  return;
}

