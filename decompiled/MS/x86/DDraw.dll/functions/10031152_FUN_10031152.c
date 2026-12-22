/*
 * FUN_10031152 at 10031152
 * uint * __thiscall FUN_10031152(void * this, uint * param_1, uint param_2, uint param_3, int param_4, int * param_5, char param_6)
 * Address ranges: 10031152-10031216
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __thiscall
FUN_10031152(void *this,uint *param_1,uint param_2,uint param_3,int param_4,int *param_5,
            char param_6)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(DAT_1006c210 + 2000);
  uVar3 = (*param_5 * param_2) / (uint)param_5[1];
  iVar1 = param_5[2];
  *param_1 = uVar3;
  uVar4 = (iVar1 * param_3) / (uint)param_5[3];
  param_1[1] = uVar4;
  *(undefined1 *)(param_1 + 3) = 1;
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  param_1[2] = uVar6;
  if ((param_4 == 2) || (param_4 == 5)) {
    if (uVar4 < uVar3) {
      *param_1 = uVar4;
    }
    else {
      param_1[1] = uVar3;
    }
  }
  uVar5 = FUN_100031d5(param_2);
  if ((char)uVar5 != '\0') {
    uVar5 = FUN_100031d5(param_3);
    if ((char)uVar5 != '\0') {
      bVar2 = true;
      goto LAB_100311d3;
    }
  }
  bVar2 = false;
LAB_100311d3:
  if (((param_6 == '\0') && (*(char *)(DAT_1006c210 + 0x958) == '\0')) &&
     (((*(uint *)((int)this + 0x1b8) & 0x1000) != 0 || (bVar2)))) {
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = 1;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return param_1;
}

