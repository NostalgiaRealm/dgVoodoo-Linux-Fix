/*
 * FUN_1005beab at 1005beab
 * int * __fastcall FUN_1005beab(int param_1, int param_2)
 * Address ranges: 1005beab-1005bef6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1005beab(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_10060eda(0x10);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = param_2;
    piVar2[2] = 0;
    piVar2[3] = 0;
    bVar1 = FUN_1005be4d(piVar2);
    if (bVar1) {
      return piVar2;
    }
    FUN_1005be31((int)piVar2);
    FUN_10060ef1(piVar2);
  }
  return (int *)0x0;
}

