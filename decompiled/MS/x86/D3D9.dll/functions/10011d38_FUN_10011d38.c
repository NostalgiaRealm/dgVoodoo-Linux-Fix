/*
 * FUN_10011d38 at 10011d38
 * undefined4 __thiscall FUN_10011d38(void * this, int param_1, undefined4 * param_2, uint * param_3)
 * Address ranges: 10011d38-10011df8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10011d38(void *this,int param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_8;
  
  uVar4 = 0x8876086c;
  if (param_3 != (uint *)0x0) {
    uVar3 = 0;
    uVar4 = 0x88760866;
    if (*(uint *)((int)this + 4) != 0) {
      iVar1 = *(int *)this;
      do {
        iVar5 = uVar3 * 0x20;
        local_8 = 0;
        while (*(int *)(iVar5 + iVar1 + local_8 * 4) == *(int *)(param_1 + local_8 * 4)) {
          local_8 = local_8 + 1;
          if (local_8 == 4) {
            uVar3 = *(uint *)(iVar5 + 0x14 + iVar1);
            if (uVar3 == 0) {
              uVar3 = 4;
              if (*param_3 < 4) goto LAB_10011dee;
              if (param_2 == (undefined4 *)0x0) {
                return 0x8876086c;
              }
              piVar2 = *(int **)(iVar5 + 0x10 + iVar1);
              *param_2 = piVar2;
              (**(code **)(*piVar2 + 4))(piVar2);
            }
            else {
              if (*param_3 < uVar3) {
LAB_10011dee:
                *param_3 = uVar3;
                return 0x88760867;
              }
              if (param_2 == (undefined4 *)0x0) {
                return 0x8876086c;
              }
              FUN_100d1540(param_2,*(undefined4 **)(iVar5 + 0x10 + iVar1),uVar3);
            }
            return 0;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 4));
    }
  }
  return uVar4;
}

