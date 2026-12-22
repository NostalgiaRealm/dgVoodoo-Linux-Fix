/*
 * FUN_1009061a at 1009061a
 * undefined __fastcall FUN_1009061a(undefined4 * param_1)
 * Address ranges: 1009061a-100906b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009061a(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  LPVOID pvVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = DAT_100e0a68;
  uVar5 = 0;
  *param_1 = &PTR_FUN_100d7f54;
  param_1[0x18] = &PTR_LAB_100d2540;
  param_1[0x1c] = &PTR_FUN_100d7efc;
  pvVar3 = DAT_100e0a6c;
  uVar2 = DAT_100e0a68;
  if (uVar4 != 0) {
    do {
      piVar1 = (int *)((int)pvVar3 + uVar5 * 4);
      if ((undefined4 *)*piVar1 == param_1) {
        uVar4 = uVar4 - 1;
        pvVar3 = DAT_100e0a6c;
        if (uVar4 - uVar5 != 0) {
          FUN_100d1540(piVar1,piVar1 + 1,(uVar4 - uVar5) * 4);
          pvVar3 = DAT_100e0a6c;
        }
      }
      uVar5 = uVar5 + 1;
      uVar2 = uVar4;
    } while (uVar5 < uVar4);
  }
  DAT_100e0a68 = uVar2;
  FUN_10001f60();
  if (DAT_100e0a68 == 0) {
    thunk_FUN_100d0aac(DAT_100e0a6c);
    DAT_100e0a6c = (LPVOID)0x0;
    FUN_100916ca();
  }
  thunk_FUN_100d0aac((LPVOID)param_1[0x2d]);
  FUN_10001332(param_1);
  return;
}

