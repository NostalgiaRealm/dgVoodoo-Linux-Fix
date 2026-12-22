/*
 * FUN_10002844 at 10002844
 * undefined1 __stdcall FUN_10002844(int param_1)
 * Address ranges: 10002844-1000287e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10002844(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if ((int *)(&DAT_100e12f0)[param_1 * 0x8c] == (int *)0x0) {
    iVar3 = (**(code **)(*DAT_100e0a70 + 0x28))((&DAT_100e12f8)[param_1 * 0x8c]);
    uVar1 = 2 < iVar3;
  }
  else {
    puVar2 = (undefined1 *)
             (**(code **)(*(int *)(&DAT_100e12f0)[param_1 * 0x8c] + 0xc))((int)&param_1 + 2);
    uVar1 = *puVar2;
  }
  return uVar1;
}

