/*
 * FUN_100985d9 at 100985d9
 * undefined4 __stdcall FUN_100985d9(int param_1, int param_2)
 * Address ranges: 100985d9-1009863d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100985d9(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  if (param_2 == 0) {
    iVar1 = *(int *)(iVar1 + -0x58c4);
    (**(code **)(*(int *)(&DAT_100e02e8)[iVar1 * 0x8a] + 0x58))
              ((&DAT_100e02fc)[iVar1 * 0x8a],*(undefined4 *)(&DAT_100e0464 + iVar1 * 0x228),
               *(undefined4 *)(&DAT_100e0468 + iVar1 * 0x228),1);
    uVar2 = 0;
  }
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return uVar2;
}

