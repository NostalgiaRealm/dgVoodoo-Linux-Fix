/*
 * FUN_10036bdd at 10036bdd
 * undefined4 * __fastcall FUN_10036bdd(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined1 param_6)
 * Address ranges: 10036bdd-10036c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall
FUN_10036bdd(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined1 param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)FUN_100d0a95(0x50);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_4 + 0x126d);
    uVar2 = *(undefined1 *)(param_4 + 0x126e);
    *puVar3 = &PTR_FUN_100d69e0;
    FUN_10036e33(puVar3 + 2,param_1,param_2,param_6);
    puVar3[2] = &PTR_FUN_100d69d0;
    *puVar3 = &PTR_FUN_100d69d8;
    puVar3[0x11] = param_3;
    puVar3[0x10] = (uint)CONCAT11(uVar1,uVar2);
    puVar3[0x12] = param_5;
    puVar3[1] = param_4;
    uVar4 = FUN_10036c74((int)puVar3);
    if ((char)uVar4 != '\0') {
      return puVar3;
    }
    FUN_10036b1d(puVar3);
    FUN_100d0aac(puVar3);
  }
  return (undefined4 *)0x0;
}

