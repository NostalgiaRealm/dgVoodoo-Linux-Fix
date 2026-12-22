/*
 * FUN_10037da0 at 10037da0
 * undefined __thiscall FUN_10037da0(void * this, int * param_1, int param_2, int * param_3)
 * Address ranges: 10037da0-10037f59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10037da0(void *this,int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  char *pcVar8;
  int *piVar9;
  char in_stack_0000001c;
  uint local_c [2];
  
  FUN_100372c0(this,0,0,0);
  uVar1 = *(uint *)((int)this + (int)param_1 * 4 + 0xdc60);
  local_c[0] = uVar1;
  if (uVar1 != 0) {
    uVar4 = FUN_10039470((void *)((int)this + 0xdb38),uVar1,(int)uVar1 >> 0x1f);
    if (((uVar4 == *(uint *)((int)this + 0xdb40)) ||
        (iVar5 = *(int *)((int)this + 0xdb3c), *(uint *)(iVar5 + uVar4 * 0x18) != uVar1)) ||
       (*(uint *)(iVar5 + 4 + uVar4 * 0x18) != (int)uVar1 >> 0x1f)) {
      pcVar8 = (char *)0x0;
    }
    else {
      pcVar8 = (char *)(iVar5 + 0xc + uVar4 * 0x18);
    }
    cVar7 = *pcVar8 + -1;
    *pcVar8 = cVar7;
    pcVar8[6] = pcVar8[6] | cVar7 == '\0';
    if ((cVar7 == '\0') && (pcVar8[1] == '\0')) {
      if (pcVar8[5] == '\0') {
        if ((pcVar8[2] != '\0') || (pcVar8[3] != '\0')) goto LAB_10037e5d;
        cVar7 = pcVar8[4];
      }
      else {
        cVar7 = pcVar8[2];
      }
      if (cVar7 == '\0') {
        FUN_10039200((void *)((int)this + 0xdb38),local_c);
      }
    }
  }
LAB_10037e5d:
  *(undefined4 *)((int)this + (int)param_1 * 4 + 0xdc60) = 0;
  pbVar2 = (byte *)((int)this + ((int)param_1 >> 3) + 0xdce8);
  *pbVar2 = *pbVar2 & ~('\x01' << ((uint)param_1 & 7));
  if (param_3 == (int *)0x0) {
    FUN_10044e50(this,param_1,param_2,(int *)0x0,(int *)0x0);
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0xdc20) = 0;
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0xdc40) = 0;
    return;
  }
  piVar9 = (int *)0x0;
  iVar5 = (**(code **)(*param_3 + 4))();
  if (iVar5 == 1) {
    piVar6 = param_3 + -7;
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0xdc20) = 0;
    *(int **)((int)this + (int)param_1 * 4 + 0xdc40) = piVar6;
  }
  else {
    piVar9 = param_3 + -0x30;
    if (((in_stack_0000001c == '\0') || (iVar5 = (**(code **)(*param_3 + 0x24))(), iVar5 != 1)) ||
       (param_3[-0x27] != 1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    *(undefined1 *)((int)param_3 + 0x6e) = uVar3;
    *(int **)((int)this + (int)param_1 * 4 + 0xdc20) = piVar9;
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0xdc40) = 0;
    iVar5 = param_3[-0x23];
    if (((iVar5 == 3) || (iVar5 == 4)) || (iVar5 == 5)) {
      pbVar2 = (byte *)((int)this + ((int)param_1 >> 3) + 0xdce8);
      *pbVar2 = *pbVar2 | '\x01' << ((uint)param_1 & 7);
    }
    piVar6 = (int *)0x0;
  }
  FUN_10044e50(this,param_1,param_2,piVar9,piVar6);
  *(undefined1 *)((int)this + 0xde5b) = 1;
  return;
}

