/*
 * FUN_100904ae at 100904ae
 * undefined __fastcall FUN_100904ae(undefined4 * param_1)
 * Address ranges: 100904ae-1009054b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100904ae(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  LPVOID pvVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = DAT_100dfa68;
  uVar5 = 0;
  *param_1 = &PTR_FUN_100d7aa0;
  param_1[0x18] = &PTR_LAB_100d2540;
  param_1[0x1c] = &PTR_FUN_100d7a48;
  pvVar3 = DAT_100dfa6c;
  uVar2 = DAT_100dfa68;
  if (uVar4 != 0) {
    do {
      piVar1 = (int *)((int)pvVar3 + uVar5 * 4);
      if ((undefined4 *)*piVar1 == param_1) {
        uVar4 = uVar4 - 1;
        pvVar3 = DAT_100dfa6c;
        if (uVar4 - uVar5 != 0) {
          FUN_100d0330(piVar1,piVar1 + 1,(uVar4 - uVar5) * 4);
          pvVar3 = DAT_100dfa6c;
        }
      }
      uVar5 = uVar5 + 1;
      uVar2 = uVar4;
    } while (uVar5 < uVar4);
  }
  DAT_100dfa68 = uVar2;
  FUN_10001f95();
  if (DAT_100dfa68 == 0) {
    thunk_FUN_100d019c(DAT_100dfa6c);
    DAT_100dfa6c = (LPVOID)0x0;
    FUN_100915c6();
  }
  thunk_FUN_100d019c((LPVOID)param_1[0x2d]);
  FUN_10001332(param_1);
  return;
}

