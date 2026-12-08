/*
 * FUN_10001d82 at 10001d82
 * undefined4 __fastcall FUN_10001d82(undefined4 param_1)
 * Address ranges: 10001d82-10001e2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10001d82(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  SIZE_T SVar3;
  undefined4 *puVar4;
  
  if (DAT_100dfa6c == (undefined4 *)0x0) {
    DAT_100dfa6c = (undefined4 *)FUN_100d01b9(0x100);
    DAT_100dfa64 = 0x40;
    if (DAT_100dfa6c != (undefined4 *)0x0) goto LAB_10001dba;
LAB_10001db0:
    uVar2 = 0;
  }
  else {
LAB_10001dba:
    if (DAT_100dfa64 == DAT_100dfa68) {
      lVar1 = (ulonglong)(uint)(DAT_100dfa64 * 2) * 4;
      SVar3 = (SIZE_T)lVar1;
      if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
        SVar3 = 0xffffffff;
      }
      puVar4 = (undefined4 *)FUN_100d01b9(SVar3);
      if (puVar4 == (undefined4 *)0x0) goto LAB_10001db0;
      FUN_100d0330(puVar4,DAT_100dfa6c,DAT_100dfa64 << 2);
      thunk_FUN_100d019c(DAT_100dfa6c);
      DAT_100dfa64 = DAT_100dfa64 * 2;
      DAT_100dfa6c = puVar4;
      puVar4[DAT_100dfa68] = param_1;
    }
    else {
      DAT_100dfa6c[DAT_100dfa68] = param_1;
    }
    DAT_100dfa68 = DAT_100dfa68 + 1;
    uVar2 = CONCAT31((int3)((uint)DAT_100dfa68 >> 8),1);
  }
  return uVar2;
}

