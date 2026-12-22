/*
 * FUN_100cb141 at 100cb141
 * undefined __thiscall FUN_100cb141(void * this, undefined4 param_1)
 * Address ranges: 100cb141-100cb33e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100cb141(void *this,undefined4 param_1)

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
  iVar3 = FUN_100cae67((void *)((int)this + 0x44),param_1);
  if (iVar3 == -1) goto LAB_100cb233;
  local_20 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  (*(code *)**(undefined4 **)this)(param_1,&local_20,local_10);
  uStack_18 = CONCAT44(iVar3,param_1);
  puVar4 = (undefined4 *)FUN_1009c1a7((void *)((int)this + 0x34),local_10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_100d0a95(0xc);
    if (puVar4 == (undefined4 *)0x0) goto LAB_100cb233;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puStack_24 = puVar4;
    uVar5 = FUN_10039fb2(puVar4,(undefined4 *)&uStack_18);
    if ((char)uVar5 == '\0') {
      thunk_FUN_100d0aac((LPVOID)*puVar4);
      FUN_100d0aac(puVar4);
      goto LAB_100cb233;
    }
    puVar1 = (uint *)((int)this + 0x10);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + (uint)local_20;
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + local_20._4_4_ + (uint)CARRY4(uVar6,(uint)local_20);
    FUN_1009c1e4((void *)((int)this + 0x34),local_10,&puStack_24);
  }
  else {
    uVar5 = FUN_10039fb2((void *)*puVar4,(undefined4 *)&uStack_18);
    if ((char)uVar5 == '\0') goto LAB_100cb233;
    puVar1 = (uint *)((int)this + 0x10);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + (uint)local_20;
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + local_20._4_4_ + (uint)CARRY4(uVar6,(uint)local_20);
  }
  bVar2 = true;
LAB_100cb233:
  if ((*(uint *)((int)this + 0xc) <= *(uint *)((int)this + 0x14)) &&
     ((*(uint *)((int)this + 0x14) != *(uint *)((int)this + 0xc) ||
      (*(uint *)((int)this + 8) < *(uint *)((int)this + 0x10))))) {
    while( true ) {
      iVar3 = FUN_100caeed((int *)((int)this + 0x44));
      if (iVar3 == 0) break;
      uStack_18 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      (*(code *)**(undefined4 **)this)(iVar3,&uStack_18,local_10);
      puVar4 = (undefined4 *)FUN_1009c1a7((void *)((int)this + 0x34),(uint *)((int)&local_20 + 4));
      if (puVar4 != (undefined4 *)0x0) {
        this_00 = (int *)*puVar4;
        uVar6 = 0;
        if (this_00[1] != 0) {
          do {
            if (*(int *)(*this_00 + uVar6 * 8) == iVar3) {
              FUN_100c0954(this_00,uVar6);
              puVar4 = (undefined4 *)*puVar4;
              if (puVar4[1] == 0) {
                if (puVar4 != (undefined4 *)0x0) {
                  thunk_FUN_100d0aac((LPVOID)*puVar4);
                  FUN_100d0aac(puVar4);
                }
                FUN_100c08f0((void *)((int)this + 0x34),(uint *)((int)&local_20 + 4));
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

