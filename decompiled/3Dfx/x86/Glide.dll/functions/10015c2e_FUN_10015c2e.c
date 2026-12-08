/*
 * FUN_10015c2e at 10015c2e
 * undefined4 __thiscall FUN_10015c2e(void * this, uint param_1)
 * Address ranges: 10015c2e-10015db4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10015c2e(void *this,uint param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  iVar1 = param_1 * 4 + 0x10;
  uVar3 = FUN_1001da4f(param_1,&local_c,&local_8);
  if ((char)uVar3 != '\0') {
    piVar4 = FUN_1003bf8e((void *)(*(int *)((int)this + 0x3180) + 0x520),
                          *(int **)((int)this + 0x3184),iVar1,0,1);
    *(int **)((int)this + 0x31a0) = piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = FUN_1003bf8e((void *)(*(int *)((int)this + 0x3180) + 0x520),
                            *(int **)((int)this + 0x3184),0x40004,0,1);
      *(int **)((int)this + 0x319c) = piVar4;
      if (piVar4 != (int *)0x0) {
        puVar5 = FUN_100391a1(-(uint)(*(int *)((int)this + 0x3180) != 0) &
                              *(int *)((int)this + 0x3180) + 0x520U,
                              *(undefined4 *)((int)this + 0x3184),0,param_1 * 4 + 4,0);
        *(undefined4 **)((int)this + 0x31a4) = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          bVar2 = FUN_1003f19c(*(void **)(*(int *)((int)this + 0x3188) + 0x134c),
                               *(int **)((int)this + 0x31a0),
                               (void *)(*(int *)((int)this + 0x3188) + 0x1470),0,iVar1,local_c,
                               '\x01','\0');
          if ((bVar2) &&
             (bVar2 = FUN_1003f19c(*(void **)(*(int *)((int)this + 0x3188) + 0x134c),
                                   *(int **)((int)this + 0x319c),
                                   (void *)(*(int *)((int)this + 0x3188) + 0x1470),0,0x40004,local_8
                                   ,'\x01','\0'), bVar2)) {
            thunk_FUN_1004fc76(local_8);
            uVar6 = thunk_FUN_1004fc76(local_c);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          puVar5 = *(undefined4 **)((int)this + 0x31a4);
          if (puVar5 != (undefined4 *)0x0) {
            FUN_1003911c(puVar5);
            FUN_1004fc76(puVar5);
          }
        }
        (**(code **)(**(int **)((int)this + 0x319c) + 8))(*(int **)((int)this + 0x319c));
      }
      (**(code **)(**(int **)((int)this + 0x31a0) + 8))(*(int **)((int)this + 0x31a0));
    }
    thunk_FUN_1004fc76(local_8);
    uVar3 = thunk_FUN_1004fc76(local_c);
  }
  return uVar3 & 0xffffff00;
}

