/*
 * FUN_100026f2 at 100026f2
 * undefined1 __stdcall FUN_100026f2(int param_1)
 * Address ranges: 100026f2-1000272c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100026f2(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if ((int *)(&DAT_100bc728)[param_1 * 0x8c] == (int *)0x0) {
    iVar3 = (**(code **)(*DAT_100bc2b0 + 0x28))((&DAT_100bc730)[param_1 * 0x8c]);
    uVar1 = 2 < iVar3;
  }
  else {
    puVar2 = (undefined1 *)
             (**(code **)(*(int *)(&DAT_100bc728)[param_1 * 0x8c] + 0xc))((int)&param_1 + 3);
    uVar1 = *puVar2;
  }
  return uVar1;
}

