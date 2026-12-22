/*
 * FUN_100027f7 at 100027f7
 * undefined4 __thiscall FUN_100027f7(void * this, undefined4 param_1, int param_2, int param_3, int param_4, uint param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 100027f7-100028a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100027f7(void *this,undefined4 param_1,int param_2,int param_3,int param_4,uint param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint uVar4;
  
  if (param_4 == 3) {
    if (param_5 != 0) {
      return param_7;
    }
    iVar3 = FUN_1000230e(param_3);
    if ((iVar3 < 1) && (iVar3 = FUN_10002426(param_3), iVar3 < 1)) {
      return param_7;
    }
  }
  else {
    FUN_100021ea(param_3);
    puVar1 = FUN_1000321d(this,param_2);
    iVar3 = 0xdc;
    if ((param_5 & 2) == 0) {
      iVar3 = 0xd4;
    }
    uVar2 = FUN_100026d3(*(char **)(puVar1 + iVar3),extraout_EDX);
    uVar4 = extraout_EDX_00;
    if ((char)uVar2 == '\0') {
      if (param_4 != 2) {
        return param_7;
      }
      if ((param_5 & 2) != 0) {
        return param_7;
      }
      uVar2 = FUN_100026d3(*(char **)(puVar1 + 0xd8),extraout_EDX_00);
      uVar4 = extraout_EDX_01;
      if ((char)uVar2 == '\0') {
        return param_7;
      }
    }
    if ((param_5 & 1) != 0) {
      uVar2 = 0;
      while (uVar4 != (&DAT_100b2a2c)[uVar2]) {
        uVar2 = uVar2 + 1;
        if (0xd < uVar2) {
          return param_7;
        }
      }
    }
    if ((param_3 == 0x14) || (uVar4 == 0)) {
      if (param_4 != 2) {
        return param_7;
      }
      if (param_5 != 0) {
        return param_7;
      }
    }
  }
  return 0;
}

