/*
 * FUN_10014f42 at 10014f42
 * undefined4 __thiscall FUN_10014f42(void * this, uint param_1, int param_2, int * param_3, undefined1 * param_4)
 * Address ranges: 10014f42-100150d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10014f42(void *this,uint param_1,int param_2,int *param_3,undefined1 *param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  bool bVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_8;
  
  uVar7 = 0x8876086c;
  local_8 = 0x8876086c;
  iVar6 = param_2;
  if ((param_1 == 0) && (param_2 == 0)) {
    iVar6 = *(int *)((int)this + 0x10);
  }
  puVar5 = (uint *)(*(int *)((int)this + 0x2c) + -0x58e4);
  if (*(int *)((int)this + 0x2c) == 0) {
    puVar5 = (uint *)&DAT_00000dd0;
  }
  FUN_10003eef((void *)((int)&param_2 + 3),(byte)(*puVar5 >> 2) & 1);
  if ((*(int *)((int)this + 0x44) == 0) ||
     (((*(uint *)((int)this + 0x34) & 0x200) == 0 && (*(char *)((int)this + 99) == '\0')))) {
    bVar3 = FUN_1002b4c4((int)this);
    if (CONCAT31(extraout_var,bVar3) != 0) goto LAB_100150c3;
    *param_3 = *(int *)((int)this + 4) + param_1;
    if ((*(int *)((int)this + 0x40) == 0) && (((uint)param_4 & 0x2000) != 0)) {
      *(undefined4 *)((int)this + 0x14) = 0;
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x10);
    }
    else {
      FUN_1002b472(this,param_1,param_1 + iVar6);
    }
    local_8 = 0;
  }
  else {
    piVar1 = (int *)((int)this + 0xc);
    if (*piVar1 == 0) {
      iVar6 = *(int *)((int)this + 0x2c) + -0x66b4;
      if (*(int *)((int)this + 0x2c) == 0) {
        iVar6 = 0;
      }
      uVar4 = 0;
      do {
        if (*(void **)(iVar6 + 26000 + uVar4 * 4) == this) {
          (**(code **)(**(int **)(iVar6 + 0x14) + 0x14))();
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x10);
      puVar2 = param_4;
      if (((((uint)param_4 & 0x2000) == 0) || (*(char *)((int)this + 0x61) == '\0')) ||
         (*(char *)((int)this + 0x62) != '\0')) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      iVar6 = (**(code **)(**(int **)((int)this + 0x44) + 0xc))
                        (uVar7,((uint)param_4 & 0x3000) != 0,piVar1);
      if (iVar6 == 0) {
        if (*(uint *)((int)this + 0x5c) != 0xffffffff) {
          param_4 = &DAT_00006664;
          puVar5 = (uint *)(*(int *)((int)this + 0x2c) + -0x50);
          if (*(int *)((int)this + 0x2c) == 0) {
            puVar5 = (uint *)&DAT_00006664;
          }
          *puVar5 = *puVar5 | 1 << (*(uint *)((int)this + 0x5c) & 0x1f);
        }
        *(byte *)((int)this + 0x62) = (byte)((uint)puVar2 >> 0xd) & 1;
        goto LAB_10015044;
      }
      iVar6 = -0x7789f794;
    }
    else {
LAB_10015044:
      iVar6 = 0;
      local_8 = 0;
    }
    *param_3 = *piVar1 + param_1;
    uVar7 = local_8;
    if (iVar6 < 0) goto LAB_100150c3;
  }
  iVar6 = *(int *)((int)this + 0x58);
  *(int *)((int)this + 0x58) = iVar6 + 1;
  uVar7 = local_8;
  if (iVar6 == 0) {
    FUN_100d150c(*(int **)((int)this + 0xc),0,*(uint *)((int)this + 0x10));
  }
LAB_100150c3:
  FUN_10003f38((char *)((int)&param_2 + 3));
  return uVar7;
}

