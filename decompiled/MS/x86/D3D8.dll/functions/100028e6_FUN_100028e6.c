/*
 * FUN_100028e6 at 100028e6
 * uint __thiscall FUN_100028e6(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, undefined4 param_6, uint param_7)
 * Address ranges: 100028e6-100029fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_100028e6(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,
            undefined4 param_6,uint param_7)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  
  uVar6 = param_7;
  if (param_4 == 3) {
    if ((param_5 == 0) &&
       ((iVar5 = FUN_10002344(param_3), iVar5 != -1 || (iVar5 = FUN_1000245c(param_3), 0 < iVar5))))
    {
LAB_100029cf:
      uVar6 = 0;
    }
  }
  else {
    if ((param_3 == 0x46) ||
       ((param_3 == 0x14 && (((param_4 != 2 && (param_4 != 1)) || (param_5 != 0)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((param_5 & 0x201) != 0x201 && (param_5 & 0x202) != 0x202) && (bVar1)) {
      FUN_10002220(param_3);
      puVar3 = FUN_1000325a(this,param_1);
      uVar4 = FUN_10002709(*(byte **)(puVar3 + 0xd8),extraout_EDX);
      if (((char)uVar4 == '\0') || (bVar1 = true, (param_5 & 2) != 0)) {
        bVar1 = false;
      }
      uVar4 = FUN_10002709(*(byte **)(puVar3 + 0xe4),extraout_EDX_00);
      if (((char)uVar4 == '\0') || ((param_5 & 1) != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (((bVar1) || ((param_2 == 3 && (bVar2)))) && (uVar4 = 0, uVar6 = uVar4, (param_5 & 3) != 0)
         ) {
        do {
          if (extraout_EDX_01 == (&DAT_100b159c)[uVar4]) {
            if (param_4 != 0) {
              if (param_1 != 3) {
                return param_7;
              }
              if (param_4 != 2) {
                return param_7;
              }
            }
            goto LAB_100029cf;
          }
          uVar4 = uVar4 + 1;
          uVar6 = param_7;
        } while (uVar4 < 0xe);
      }
    }
  }
  return uVar6;
}

