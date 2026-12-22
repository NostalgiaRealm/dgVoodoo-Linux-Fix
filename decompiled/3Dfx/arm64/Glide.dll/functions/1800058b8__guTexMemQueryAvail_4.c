/*
 * _guTexMemQueryAvail@4 at 1800058b8
 * int __cdecl _guTexMemQueryAvail@4(int param_1)
 * Address ranges: 1800058b8-18000598b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _guTexMemQueryAvail_4(int param_1)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  
                    /* 0x58b8  139  _guTexMemQueryAvail@4
                       0x58b8  300  guTexMemQueryAvail */
  lVar2 = FUN_1800171a8();
  iVar3 = 0;
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar2 + 0x60));
    if (param_1 < *(int *)(*(longlong *)(lVar2 + 0x30) + 0x833)) {
      bVar1 = FUN_180017350(lVar2);
      if ((bVar1 & 1) == 0) {
        iVar3 = 0;
      }
      else {
        if (param_1 < *(int *)(*(longlong *)(lVar2 + 0x30) + 0x833)) {
          if (*(char *)(lVar2 + 100) == '\0') {
            iVar3 = *(int *)(*(longlong *)(lVar2 + 0x30) + 0x82f);
          }
          else {
            FUN_1800611f0((uint *)(lVar2 + 0x60));
            iVar3 = *(int *)(*(longlong *)(lVar2 + 0x18) + (longlong)param_1 * 0x4e8 + 700);
            FUN_1800611e0((uint *)(lVar2 + 0x60));
          }
        }
        else {
          iVar3 = 0;
        }
        iVar3 = iVar3 + -0x10;
      }
      iVar3 = iVar3 - *(int *)(lVar2 + (longlong)param_1 * 4 + 0xac);
    }
    FUN_1800611e0((uint *)(lVar2 + 0x60));
  }
  return iVar3;
}

