/*
 * FUN_10031d10 at 10031d10
 * bool __fastcall FUN_10031d10(uint param_1, int * param_2)
 * Address ranges: 10031d10-10031e08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10031d10(uint param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  bVar1 = false;
  bVar4 = false;
  if (((param_1 & 0x800) == 0) || (param_2 != (int *)0x0)) {
    uVar3 = 0x400;
    if (((param_1 & 0x400) == 0) && (uVar3 = 0x2000000, (param_1 & 0x2000000) == 0)) {
      if ((param_1 & 0x20000) == 0) {
        uVar3 = param_1 & 0x6000;
        if ((uVar3 == 0x4000) || (uVar2 = param_1 & 0x18000, uVar2 == 0x10000)) {
          bVar1 = param_2 != (int *)0x0;
          bVar4 = true;
        }
        else if ((((uVar3 == 0x2000) || (uVar3 == 0)) || (uVar2 == 0x8000)) || (uVar2 == 0)) {
          return true;
        }
      }
      else if (param_2 != (int *)0x0) {
        bVar4 = true;
        if ((param_2[2] == 0x42) || (param_2[2] == 0xff0062)) {
          uVar3 = (param_1 & 0x7f000) - 0x20000;
        }
        else {
          uVar3 = param_1 & 0x6000;
          if (((uVar3 == 0x2000) || (uVar3 == 0x4000)) ||
             ((uVar3 == 0 || ((uVar3 = param_1 & 0x18000, uVar3 == 0x8000 || (uVar3 == 0x10000))))))
          goto LAB_10031e00;
        }
        if (uVar3 == 0) goto LAB_10031e00;
      }
    }
    else {
      bVar4 = (param_1 & 0x207f400) == uVar3;
      bVar1 = (param_1 & 0x207f400) == uVar3 && param_2 != (int *)0x0;
    }
  }
  if (bVar1 == false) {
    return false;
  }
  if (!bVar4) {
    return bVar1;
  }
LAB_10031e00:
  return *param_2 == 100;
}

