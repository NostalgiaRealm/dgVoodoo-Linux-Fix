/*
 * FUN_100a8a14 at 100a8a14
 * undefined __thiscall FUN_100a8a14(void * this, undefined4 param_1)
 * Address ranges: 100a8a14-100a8c11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a8a14(void *this,undefined4 param_1)

{
  uint *puVar1;
  int *this_00;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puStack_24;
  undefined8 local_20;
  undefined8 uStack_18;
  uint local_10 [3];
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x18));
  bVar2 = false;
  iVar3 = FUN_100a873a((void *)((int)this + 0x44),param_1);
  if (iVar3 == -1) goto LAB_100a8b06;
  local_20 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  (*(code *)**(undefined4 **)this)(param_1,&local_20,local_10);
  uStack_18 = CONCAT44(iVar3,param_1);
  puVar4 = (undefined4 *)FUN_10080d78((void *)((int)this + 0x34),local_10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_100ae355(0xc);
    if (puVar4 == (undefined4 *)0x0) goto LAB_100a8b06;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puStack_24 = puVar4;
    uVar5 = FUN_100304bd(puVar4,(undefined4 *)&uStack_18);
    if ((char)uVar5 == '\0') {
      thunk_FUN_100ae36c((LPVOID)*puVar4);
      FUN_100ae36c(puVar4);
      goto LAB_100a8b06;
    }
    puVar1 = (uint *)((int)this + 0x10);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + (uint)local_20;
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + local_20._4_4_ + (uint)CARRY4(uVar6,(uint)local_20);
    FUN_10080db5((void *)((int)this + 0x34),local_10,&puStack_24);
  }
  else {
    uVar5 = FUN_100304bd((void *)*puVar4,(undefined4 *)&uStack_18);
    if ((char)uVar5 == '\0') goto LAB_100a8b06;
    puVar1 = (uint *)((int)this + 0x10);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + (uint)local_20;
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + local_20._4_4_ + (uint)CARRY4(uVar6,(uint)local_20);
  }
  bVar2 = true;
LAB_100a8b06:
  if ((*(uint *)((int)this + 0xc) <= *(uint *)((int)this + 0x14)) &&
     ((*(uint *)((int)this + 0x14) != *(uint *)((int)this + 0xc) ||
      (*(uint *)((int)this + 8) < *(uint *)((int)this + 0x10))))) {
    while( true ) {
      iVar3 = FUN_100a87c0((int *)((int)this + 0x44));
      if (iVar3 == 0) break;
      uStack_18 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      (*(code *)**(undefined4 **)this)(iVar3,&uStack_18,local_10);
      puVar4 = (undefined4 *)FUN_10080d78((void *)((int)this + 0x34),(uint *)((int)&local_20 + 4));
      if (puVar4 != (undefined4 *)0x0) {
        this_00 = (int *)*puVar4;
        uVar6 = 0;
        if (this_00[1] != 0) {
          do {
            if (*(int *)(*this_00 + uVar6 * 8) == iVar3) {
              FUN_1009e50c(this_00,uVar6);
              puVar4 = (undefined4 *)*puVar4;
              if (puVar4[1] == 0) {
                if (puVar4 != (undefined4 *)0x0) {
                  thunk_FUN_100ae36c((LPVOID)*puVar4);
                  FUN_100ae36c(puVar4);
                }
                FUN_1009e4a8((void *)((int)this + 0x34),(uint *)((int)&local_20 + 4));
              }
              puVar4 = *(undefined4 **)((int)this + 0x10);
              *(int *)((int)this + 0x10) = (int)puVar4 - (int)puStack_24;
              *(uint *)((int)this + 0x14) =
                   (*(int *)((int)this + 0x14) - (uint)local_20) - (uint)(puVar4 < puStack_24);
              break;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)this_00[1]);
        }
      }
      (**(code **)(*(int *)this + 4))(iVar3);
      if ((*(uint *)((int)this + 0x14) <= *(uint *)((int)this + 0xc)) &&
         ((*(uint *)((int)this + 0x14) < *(uint *)((int)this + 0xc) ||
          (*(uint *)((int)this + 0x10) <= *(uint *)((int)this + 8))))) break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x18));
  if (!bVar2) {
    (**(code **)(*(int *)this + 4))(param_1);
  }
  return;
}

