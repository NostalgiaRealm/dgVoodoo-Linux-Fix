/*
 * FUN_18002fa08 at 18002fa08
 * undefined1 __fastcall FUN_18002fa08(longlong param_1)
 * Address ranges: 18002fa08-18002fac6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18002fa08(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  do {
    uVar2 = (uint)uVar3;
    if (DAT_1801106d8 <= uVar2) {
LAB_18002fa41:
      if (DAT_1801106d8 == DAT_1801106dc) {
        uVar3 = 0x10;
        if (DAT_1801106dc != 0) {
          uVar3 = (ulonglong)(DAT_1801106dc * 2);
        }
        puVar1 = (undefined8 *)thunk_FUN_1800f9ccc(uVar3 * 8);
        if (puVar1 == (undefined8 *)0x0) {
          return 0;
        }
        FUN_1800fa6b0(puVar1,DAT_1801106d0,(ulonglong)DAT_1801106dc << 3);
        FUN_1800f9cf0(DAT_1801106d0);
        DAT_1801106dc = (uint)uVar3;
        DAT_1801106d0 = puVar1;
      }
      DAT_1801106d0[DAT_1801106d8] = param_1;
      DAT_1801106d8 = DAT_1801106d8 + 1;
      return 1;
    }
    if (DAT_1801106d0[uVar3] == param_1) {
      if (uVar2 != 0xffffffff) {
        return 1;
      }
      goto LAB_18002fa41;
    }
    uVar3 = (ulonglong)(uVar2 + 1);
  } while( true );
}

