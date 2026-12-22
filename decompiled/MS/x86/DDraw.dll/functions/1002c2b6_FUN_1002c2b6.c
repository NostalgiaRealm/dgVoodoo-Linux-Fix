/*
 * FUN_1002c2b6 at 1002c2b6
 * undefined __thiscall FUN_1002c2b6(void * this, int * param_1, int * param_2, undefined4 param_3, int param_4, uint param_5, int param_6, undefined4 * param_7)
 * Address ranges: 1002c2b6-1002c3b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002c2b6(void *this,int *param_1,int *param_2,undefined4 param_3,int param_4,uint param_5,
            int param_6,undefined4 *param_7)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char extraout_DL;
  char cVar7;
  
  iVar3 = DAT_1006c210;
  *(undefined1 *)((int)param_7 + 6) = *(undefined1 *)(DAT_1006c210 + 0x7e8);
  *(undefined1 *)((int)param_7 + 7) = *(undefined1 *)(iVar3 + 0x7e8);
  pbVar1 = (byte *)(param_6 + 4);
  uVar4 = 1;
  if ((param_5 & 0x800) != 0) {
    if ((*pbVar1 & 1) != 0) {
      *(undefined1 *)((int)param_7 + 7) = 1;
    }
    if ((*pbVar1 & 2) != 0) goto LAB_1002c303;
  }
  uVar4 = 0;
LAB_1002c303:
  *(undefined1 *)(param_7 + 1) = uVar4;
  if (((param_5 & 0x800) == 0) || ((*pbVar1 & 4) == 0)) {
    uVar4 = 0;
    bVar2 = false;
  }
  else {
    uVar4 = 1;
    bVar2 = true;
  }
  *(undefined1 *)((int)param_7 + 5) = uVar4;
  uVar5 = FUN_1002c286(param_5,param_4);
  *(char *)(param_7 + 2) = (char)uVar5;
  if ((param_5 & 0x18000) == 0x10000) {
    uVar6 = *(undefined4 *)(param_6 + 0x5c);
  }
  else {
    uVar6 = *(undefined4 *)(param_4 + 400);
  }
  *param_7 = uVar6;
  if ((param_2[2] - *param_2 != param_1[2] - *param_1) ||
     (cVar7 = extraout_DL, param_2[3] - param_2[1] != param_1[3] - param_1[1])) {
    cVar7 = '\0';
  }
  param_7[3] = 3;
  if ((cVar7 != '\0') && (*(int *)((int)this + 0x1cc) == *(int *)(param_4 + 0x1cc))) {
    if ((char)uVar5 == '\0') {
      param_7[3] = (uint)(*(char *)(param_7 + 1) != '\0' || bVar2);
    }
    else {
      param_7[3] = 2;
    }
  }
  return;
}

