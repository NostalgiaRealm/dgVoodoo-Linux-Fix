/*
 * FUN_10082507 at 10082507
 * undefined __thiscall FUN_10082507(void * this, uint param_1, uint param_2)
 * Address ranges: 10082507-1008262c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10082507(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  ulonglong local_1c;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((*(int *)((int)this + 0x1c) != -1) && (*(int *)((int)this + 0x28) == -1)) {
    if (*(int *)((int)this + 0x34) == 0x1c) {
      uVar2 = FUN_100baa7f(*(void **)(*(int *)((int)this + 8) + 0x161c),param_1 * param_2);
      *(uint *)((int)this + 0x28) = uVar2;
      if (uVar2 != 0xffffffff) {
        iVar3 = *(int *)((int)this + 0x10);
        uVar2 = 0;
        local_8 = iVar3;
        if (param_2 != 0) {
          do {
            uVar4 = 0;
            if (param_1 != 0) {
              local_14 = uVar2 * param_1;
              local_c = 5;
              if (iVar3 != 0) {
                local_c = 7;
              }
              do {
                local_2c = 0x1d;
                local_24 = uVar4;
                local_20 = uVar2;
                if (iVar3 != 0) {
                  local_20 = 1;
                  local_24 = uVar2;
                }
                local_1c = (ulonglong)(iVar3 == 0);
                local_28 = local_c;
                FUN_100bad8a(*(void **)(*(int *)((int)this + 8) + 0x161c),&local_10,
                             *(uint *)((int)this + 0x28),local_14 + uVar4);
                iVar3 = 0xc;
                if (local_8 != 0) {
                  iVar3 = 0x10;
                }
                piVar1 = *(int **)(*(int *)this + 0x520 + *(int *)((int)this + 4) * 0x18);
                (**(code **)(*piVar1 + 0x50))
                          (piVar1,*(undefined4 *)(iVar3 + (int)this),&local_2c,local_10);
                uVar4 = uVar4 + 1;
                iVar3 = local_8;
              } while (uVar4 < param_1);
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < param_2);
        }
      }
    }
    else {
      *(int *)((int)this + 0x28) = *(int *)((int)this + 0x1c);
    }
  }
  return;
}

