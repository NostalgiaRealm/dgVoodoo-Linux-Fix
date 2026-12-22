/*
 * FUN_1002b11c at 1002b11c
 * undefined4 __thiscall FUN_1002b11c(void * this, int param_1, undefined4 * param_2, uint * param_3)
 * Address ranges: 1002b11c-1002b20c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002b11c(void *this,int param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar2 = 0;
  while (*(int *)(param_1 + iVar2 * 4) == (&DAT_10070920)[iVar2]) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 4) {
      return 0x80070057;
    }
  }
  if (param_3 == (uint *)0x0) {
    return 0x80070057;
  }
  uVar4 = 0;
  if (*(uint *)((int)this + 4) == 0) {
    return 0x887600ff;
  }
  iVar2 = *(int *)this;
  do {
    iVar3 = uVar4 * 0x20;
    local_8 = 0;
    while (*(int *)(iVar3 + iVar2 + local_8 * 4) == *(int *)(param_1 + local_8 * 4)) {
      local_8 = local_8 + 1;
      if (local_8 == 4) {
        if (*(char *)(iVar3 + 0x1c + iVar2) != '\0') {
          return 0x887602b3;
        }
        uVar4 = *(uint *)(iVar3 + 0x14 + iVar2);
        if (uVar4 == 0) {
          uVar4 = 4;
          if (*param_3 < 4) goto LAB_1002b202;
          if (param_2 == (undefined4 *)0x0) {
            return 0x80070057;
          }
          piVar1 = *(int **)(iVar3 + 0x10 + iVar2);
          *param_2 = piVar1;
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        else {
          if (*param_3 < uVar4) {
LAB_1002b202:
            *param_3 = uVar4;
            return 0x887602b2;
          }
          if (param_2 == (undefined4 *)0x0) {
            return 0x80070057;
          }
          FUN_10061af0(param_2,*(undefined4 **)(iVar3 + 0x10 + iVar2),uVar4);
        }
        return 0;
      }
    }
    uVar4 = uVar4 + 1;
    if (*(uint *)((int)this + 4) <= uVar4) {
      return 0x887600ff;
    }
  } while( true );
}

