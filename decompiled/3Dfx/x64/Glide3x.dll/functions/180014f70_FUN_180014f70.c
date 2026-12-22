/*
 * FUN_180014f70 at 180014f70
 * char __fastcall FUN_180014f70(longlong * param_1, uint param_2, int param_3, DWORD param_4, int param_5, char param_6, longlong param_7, char param_8)
 * Address ranges: 180014f70-180015120
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180014f70(longlong *param_1,uint param_2,int param_3,DWORD param_4,int param_5,char param_6
                  ,longlong param_7,char param_8)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  cVar2 = '\0';
  if (((param_2 != 0) && (param_4 != 0xff)) &&
     (iVar3 = FUN_1800132d4(param_4,param_3 == 7 || param_3 == 2), iVar3 == 0)) {
    return '\0';
  }
  bVar1 = true;
  if (param_3 == 6) {
    if ((int)((longlong *)param_1[0x660])[0x26] == -1) goto LAB_180015022;
    lVar5 = (**(code **)(*(longlong *)param_1[0x660] + 0x58))();
    if (*(int *)(lVar5 + 0x18) == *(int *)((longlong)param_1 + 0x2a3c)) {
      iVar3 = (int)param_1[0x548];
LAB_18001501a:
      if (*(int *)(lVar5 + 0x1c) == iVar3) goto LAB_180015022;
    }
  }
  else {
    if ((param_3 != 7) || (*(int *)(param_1[0x660] + 0x134) == -1)) goto LAB_180015022;
    lVar5 = (**(code **)(*(longlong *)param_1[0x660] + 0x58))();
    if (*(int *)(lVar5 + 0x18) == (int)param_1[0x54a]) {
      iVar3 = *(int *)((longlong)param_1 + 0x2a54);
      goto LAB_18001501a;
    }
  }
  bVar1 = false;
LAB_180015022:
  (**(code **)(*param_1 + 0x2f8))(param_1);
  if (bVar1) {
    FUN_180014404(param_1,param_3);
    uVar4 = FUN_180013d7c((longlong *)param_1[0x660],param_3);
    if (uVar4 != 0xffffffff) {
      lVar5 = (**(code **)(*(longlong *)param_1[0x660] + 0x58))((longlong *)param_1[0x660],uVar4);
      if ((param_3 == *(int *)((longlong)param_1 + 0x29fc)) || (*(char *)(lVar5 + 0x48) != '\0')) {
        (**(code **)(*param_1 + 0x2e0))(param_1);
      }
      cVar2 = FUN_1800141c4((longlong)param_1,param_2,(ulonglong)uVar4,param_4,param_5,param_6,
                            param_7,param_8,0,0,0);
      if (cVar2 != '\0') {
        if (param_3 == 6) {
          *(uint *)(param_1[0x660] + 0x130) = uVar4;
        }
        else if (param_3 == 7) {
          *(uint *)(param_1[0x660] + 0x134) = uVar4;
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x300))(param_1);
  return cVar2;
}

