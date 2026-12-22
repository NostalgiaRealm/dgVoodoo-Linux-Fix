/*
 * FUN_10025045 at 10025045
 * undefined __thiscall FUN_10025045(void * this, int * param_1)
 * Address ranges: 10025045-10025162
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10025045(void *this,int *param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int extraout_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)((int)this + 0x14f) == '\0') {
    uVar4 = 0;
    if (*(uint *)((int)this + 300) != 0) {
      do {
        if (*(int **)(*(int *)((int)this + 0x128) + uVar4 * 4) == param_1) {
          *(undefined4 *)(*(int *)((int)this + 0x128) + uVar4 * 4) = 0;
          return;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)((int)this + 300));
    }
  }
  else {
    if (param_1 == *(int **)((int)this + 0xf4)) {
      *(undefined4 *)((int)this + 0xf4) = 0;
    }
    uVar4 = 0;
    if (*(uint *)((int)this + 300) != 0) {
      do {
        if (*(int **)(*(int *)((int)this + 0x128) + uVar4 * 4) == param_1) {
          if (DAT_1006c238 != (int *)0x0) {
            (**(code **)(*DAT_1006c238 + 0x2c))(*(undefined4 *)((int)this + 0xc),param_1);
          }
          FUN_10021f66(this,param_1);
          uVar3 = *(uint *)((int)this + 300);
          if (uVar4 < uVar3) {
            while (uVar4 = uVar4 + 1, uVar4 < uVar3) {
              *(undefined4 *)(*(int *)((int)this + 0x128) + -4 + uVar4 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x128) + uVar4 * 4);
              uVar3 = *(uint *)((int)this + 300);
            }
            *(uint *)((int)this + 300) = uVar3 - 1;
          }
          if (((*(int *)(param_1[1] + 0xcc) == 1) && (*(char *)((int)this + 0x14c) == '\0')) &&
             (cVar2 = FUN_10031e09((int)(param_1 + 0x54)), cVar2 != '\0')) {
            iVar5 = *(int *)((int)this + 0x11c) * 0x230;
            uVar3 = FUN_100248b6(extraout_ECX);
            puVar1 = (uint *)(&DAT_1006c4b0 + iVar5);
            uVar4 = *puVar1;
            *puVar1 = *puVar1 + uVar3;
            *(uint *)(&DAT_1006c4b4 + iVar5) =
                 *(int *)(&DAT_1006c4b4 + iVar5) + (uint)CARRY4(uVar4,uVar3);
          }
          iVar6 = *(int *)((int)this + 0x124) + -1;
          iVar5 = (**(code **)(*param_1 + 0x40))();
          if (iVar5 != iVar6) {
            return;
          }
          *(int *)((int)this + 0x124) = iVar6;
          return;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)((int)this + 300));
    }
  }
  return;
}

