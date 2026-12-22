/*
 * FUN_1002b0ea at 1002b0ea
 * undefined __fastcall FUN_1002b0ea(int param_1, int * param_2, void * param_3, uint param_4)
 * Address ranges: 1002b0ea-1002b2b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b0ea(int param_1,int *param_2,void *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_EDX;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint local_c;
  
  iVar2 = *(int *)(param_1 + 0x78);
  uVar7 = 0;
  if (iVar2 == 0) {
LAB_1002b125:
    FUN_10026c79(param_2 + 0x55,1,-1);
    uVar7 = 0;
    goto LAB_1002b13d;
  }
  if (iVar2 == 1) {
    if (((ushort)param_4 & 0xff0) == 0x100) goto LAB_1002b125;
  }
  else if (iVar2 == 4) {
    cVar4 = FUN_10023f50();
    uVar7 = extraout_EDX;
    if (cVar4 != '\0') goto LAB_1002b125;
  }
  else if (iVar2 == 7) {
    return;
  }
  uVar5 = FUN_10026cbc((int)param_2,param_4,uVar7,uVar7,uVar7,8,(char)uVar7);
  uVar7 = uVar5 & 0xffff;
  if ((param_4 & 0xf0) == 0) {
    local_c = param_4 & 0xffff | 0x2000;
  }
  else {
    FUN_100298d1(param_2,param_3,param_4,0xff,uVar7,uVar7,8,0.01,'\0');
    local_c = uVar7;
  }
  uVar8 = 0;
  bVar3 = false;
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 1) {
    uVar8 = 0x1d;
LAB_1002b21a:
    bVar3 = true;
  }
  else {
    if (iVar2 == 2) {
      uVar8 = 0x39;
      goto LAB_1002b21a;
    }
    if (iVar2 == 3) {
      uVar8 = 0x31;
LAB_1002b20c:
      bVar3 = false;
    }
    else {
      if (iVar2 == 4) {
        uVar8 = 0x1d;
        goto LAB_1002b20c;
      }
      if (iVar2 == 5) {
        uVar8 = 0x18;
        goto LAB_1002b21a;
      }
      if (iVar2 == 6) {
        uVar8 = 0x31;
        goto LAB_1002b21a;
      }
    }
  }
  FUN_100267ec((int)param_2,(ushort)uVar5,8);
  FUN_100268b8(param_2,0,local_c,0xff,0,'\0');
  iVar6 = FUN_1004e44f(param_2,(uint *)(param_2 + 0x5e),param_2[0x10],0xb4,0xff,0,0);
  piVar1 = param_2 + 0x5d;
  *piVar1 = iVar6;
  piVar10 = param_2 + 0x55;
  iVar2 = *piVar10;
  piVar9 = piVar1;
  if (bVar3) {
    piVar9 = piVar10;
    piVar10 = piVar1;
  }
  FUN_1004f03c(param_3,(iVar6 + 1 + iVar2 + param_2[0x4d] & 0x7fU) << 0x18 | uVar8,param_2 + 0x4d,
               piVar9,piVar10,(int *)0x0);
  FUN_10026bb0(param_2,(ushort)uVar5,3);
LAB_1002b13d:
  FUN_1004f03c(param_3,param_2[0x55] * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d,param_2 + 0x55,
               (int *)0x0,(int *)0x0,(int *)0x0);
  FUN_10026d6c((int)param_2,uVar7);
  return;
}

