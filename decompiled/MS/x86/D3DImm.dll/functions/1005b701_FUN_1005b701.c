/*
 * FUN_1005b701 at 1005b701
 * undefined __thiscall FUN_1005b701(void * this, uint param_1)
 * Address ranges: 1005b701-1005b94e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005b701(void *this,uint param_1)

{
  void *this_00;
  uint *puVar1;
  int *this_01;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint local_18 [2];
  undefined8 local_10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x18));
  bVar2 = false;
  uVar3 = FUN_1005b4b3((void *)((int)this + 0x44),param_1);
  if (uVar3 == 0xffffffff) goto LAB_1005b843;
  local_10 = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  (*(code *)**(undefined4 **)this)(param_1,&local_10,local_18);
  uStack_20 = param_1;
  this_00 = (void *)((int)this + 0x34);
  uStack_1c = uVar3;
  puVar4 = (undefined4 *)FUN_10054c2b(this_00,local_18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_1005cb85(0xc);
    if (puVar4 == (undefined4 *)0x0) goto LAB_1005b843;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puStack_24 = puVar4;
    uVar5 = FUN_1001b3d6(puVar4,&uStack_20);
    if ((char)uVar5 == '\0') {
      thunk_FUN_1005cb9c((LPVOID)*puVar4);
      FUN_1005cb9c(puVar4);
      goto LAB_1005b843;
    }
    puVar1 = (uint *)((int)this + 0x10);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + (uint)local_10;
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + local_10._4_4_ + (uint)CARRY4(uVar3,(uint)local_10);
    uStack_20 = FUN_1001a2e7(this_00,local_18[0],local_18[1]);
    if (uStack_20 != *(uint *)((int)this + 0x3c)) {
      iVar6 = *(int *)((int)this + 0x38);
      iVar7 = uStack_20 * 0x18;
      if ((*(uint *)(iVar7 + iVar6) == local_18[0]) && (*(int *)(iVar7 + 4 + iVar6) == local_18[1]))
      {
        *(undefined4 **)(iVar7 + 0x10 + iVar6) = puVar4;
        goto LAB_1005b82a;
      }
    }
    FUN_1005b94f(this_00,uStack_20,local_18[0],local_18[1],local_18,&puStack_24);
  }
  else {
    uVar5 = FUN_1001b3d6((void *)*puVar4,&uStack_20);
    if ((char)uVar5 == '\0') goto LAB_1005b843;
    puVar1 = (uint *)((int)this + 0x10);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + (uint)local_10;
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + local_10._4_4_ + (uint)CARRY4(uVar3,(uint)local_10);
  }
LAB_1005b82a:
  bVar2 = true;
LAB_1005b843:
  if ((*(uint *)((int)this + 0xc) <= *(uint *)((int)this + 0x14)) &&
     ((*(uint *)((int)this + 0x14) != *(uint *)((int)this + 0xc) ||
      (*(uint *)((int)this + 8) < *(uint *)((int)this + 0x10))))) {
    while( true ) {
      iVar6 = FUN_1005b58a((int *)((int)this + 0x44));
      if (iVar6 == 0) break;
      local_18[0] = 0;
      local_18[1] = 0;
      local_10 = 0;
      (*(code *)**(undefined4 **)this)(iVar6,local_18,&local_10);
      puVar4 = (undefined4 *)FUN_10054c2b((void *)((int)this + 0x34),&uStack_1c);
      if (puVar4 != (undefined4 *)0x0) {
        this_01 = (int *)*puVar4;
        uVar3 = 0;
        if (this_01[1] != 0) {
          do {
            if (*(int *)(*this_01 + uVar3 * 8) == iVar6) {
              FUN_10042aaa(this_01,uVar3);
              puVar4 = (undefined4 *)*puVar4;
              if (puVar4[1] == 0) {
                if (puVar4 != (undefined4 *)0x0) {
                  thunk_FUN_1005cb9c((LPVOID)*puVar4);
                  FUN_1005cb9c(puVar4);
                }
                FUN_10054c68((void *)((int)this + 0x34),&uStack_1c);
              }
              puVar4 = *(undefined4 **)((int)this + 0x10);
              *(int *)((int)this + 0x10) = (int)puVar4 - (int)puStack_24;
              *(uint *)((int)this + 0x14) =
                   (*(int *)((int)this + 0x14) - uStack_20) - (uint)(puVar4 < puStack_24);
              break;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < (uint)this_01[1]);
        }
      }
      (**(code **)(*(int *)this + 4))(iVar6);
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

