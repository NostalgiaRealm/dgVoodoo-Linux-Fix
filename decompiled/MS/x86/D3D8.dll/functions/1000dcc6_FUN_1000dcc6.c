/*
 * FUN_1000dcc6 at 1000dcc6
 * undefined4 __thiscall FUN_1000dcc6(void * this, uint param_1, int param_2, int * param_3, uint param_4)
 * Address ranges: 1000dcc6-1000de34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000dcc6(void *this,uint param_1,int param_2,int *param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  
  uVar8 = 0x8876086c;
  iVar4 = param_2;
  if ((param_1 == 0) && (param_2 == 0)) {
    iVar4 = *(int *)((int)this + 0x10);
  }
  puVar5 = (uint *)(*(int *)((int)this + 0x2c) + -0x4dd4);
  if (*(int *)((int)this + 0x2c) == 0) {
    puVar5 = (uint *)&DAT_00000b0c;
  }
  FUN_100038a1((void *)((int)&param_2 + 3),(byte)(*puVar5 >> 2) & 1);
  if ((*(int *)((int)this + 0x40) == 0) ||
     (((*(uint *)((int)this + 0x34) & 0x200) == 0 && (*(char *)((int)this + 0x4b) == '\0')))) {
    bVar2 = FUN_10023c78((int)this);
    if (CONCAT31(extraout_var_00,bVar2) != 0) goto LAB_1000de24;
    *param_3 = *(int *)((int)this + 4) + param_1;
    FUN_10023c26(this,param_1,param_1 + iVar4);
  }
  else {
    iVar4 = *(int *)((int)this + 0x2c);
    pcVar3 = (char *)(iVar4 + -0x58d0);
    if (iVar4 == 0) {
      pcVar3 = &DAT_00000010;
    }
    if (*pcVar3 != '\0') {
      if (*(int *)((int)this + 0xc) == 0) {
        iVar6 = iVar4 + -0x58e0;
        if (iVar4 == 0) {
          iVar6 = 0;
        }
        if (*(void **)(iVar6 + 0x57b8) == this) {
          (**(code **)(**(int **)(iVar6 + 0x14) + 0x14))();
        }
        uVar1 = param_4;
        uVar7 = param_4 & 0x3000;
        if (((param_4 & 0x2000) == 0) || (*(char *)((int)this + 0x49) == '\0')) {
LAB_1000dd93:
          param_4 = param_4 & 0xffffff00;
        }
        else {
          param_4 = CONCAT31(param_4._1_3_,1);
          if (*(char *)((int)this + 0x4a) != '\0') goto LAB_1000dd93;
        }
        iVar4 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))
                          (param_4,uVar7 != 0,(int)this + 0xc);
        if (iVar4 == 0) {
          if (*(char *)((int)this + 0x48) != '\0') {
            puVar5 = (uint *)(*(int *)((int)this + 0x2c) + -0x48);
            if (*(int *)((int)this + 0x2c) == 0) {
              puVar5 = (uint *)&DAT_00005898;
            }
            *puVar5 = *puVar5 | 1;
          }
          uVar8 = 0;
          *(byte *)((int)this + 0x4a) = (byte)(uVar1 >> 0xd) & 1;
        }
      }
      else {
        uVar8 = 0;
      }
      *param_3 = *(int *)((int)this + 0xc) + param_1;
      goto LAB_1000de24;
    }
    bVar2 = FUN_10023c78((int)this);
    if (CONCAT31(extraout_var,bVar2) != 0) goto LAB_1000de24;
    *param_3 = *(int *)((int)this + 4) + param_1;
  }
  uVar8 = 0;
LAB_1000de24:
  FUN_100038ea((char *)((int)&param_2 + 3));
  return uVar8;
}

