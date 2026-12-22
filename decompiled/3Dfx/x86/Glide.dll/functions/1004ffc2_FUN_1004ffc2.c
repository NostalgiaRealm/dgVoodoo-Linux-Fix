/*
 * FUN_1004ffc2 at 1004ffc2
 * undefined __thiscall FUN_1004ffc2(void * this, undefined4 param_1)
 * Address ranges: 1004ffc2-100501e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004ffc2(void *this,undefined4 param_1)

{
  void *this_00;
  uint *puVar1;
  int *this_01;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint local_28 [2];
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  undefined4 *local_10;
  char local_9;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x18));
  local_9 = '\0';
  uVar2 = FUN_1004fc97((void *)((int)this + 0x44),param_1);
  if (uVar2 == 0xffffffff) goto LAB_100500e7;
  local_28[0] = 0;
  local_28[1] = 0;
  local_20 = 0;
  (*(code *)**(undefined4 **)this)(param_1,local_28,&local_20);
  local_18 = param_1;
  this_00 = (void *)((int)this + 0x34);
  local_14 = uVar2;
  puVar3 = (undefined4 *)FUN_1004c2fd(this_00,(uint *)&local_20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_100503df(0xc);
    if (puVar3 == (undefined4 *)0x0) goto LAB_100500e7;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    local_10 = puVar3;
    uVar4 = FUN_1003d2dc(puVar3,&local_18);
    if ((char)uVar4 == '\0') {
      thunk_FUN_100503f6((LPVOID)*puVar3);
      FUN_100503f6(puVar3);
      goto LAB_100500e7;
    }
    puVar1 = (uint *)((int)this + 0x10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + local_28[0];
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + local_28[1] + (uint)CARRY4(uVar2,local_28[0]);
    local_14 = FUN_1004c3d8(this_00,(uint)local_20,local_20._4_4_);
    if (local_14 != *(uint *)((int)this + 0x3c)) {
      iVar5 = *(int *)((int)this + 0x38);
      iVar6 = local_14 * 0x18;
      if ((*(uint *)(iVar6 + iVar5) == (uint)local_20) &&
         (*(int *)(iVar6 + 4 + iVar5) == local_20._4_4_)) {
        *(undefined4 **)(iVar6 + 0x10 + iVar5) = puVar3;
        goto LAB_100500cf;
      }
    }
    FUN_100501e8(this_00,local_14,(uint)local_20,local_20._4_4_,(undefined4 *)&local_20,&local_10);
  }
  else {
    uVar4 = FUN_1003d2dc((void *)*puVar3,&local_18);
    if ((char)uVar4 == '\0') goto LAB_100500e7;
    puVar1 = (uint *)((int)this + 0x10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + local_28[0];
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + local_28[1] + (uint)CARRY4(uVar2,local_28[0]);
  }
LAB_100500cf:
  local_9 = '\x01';
LAB_100500e7:
  if ((*(uint *)((int)this + 0xc) <= *(uint *)((int)this + 0x14)) &&
     ((*(uint *)((int)this + 0x14) != *(uint *)((int)this + 0xc) ||
      (*(uint *)((int)this + 8) < *(uint *)((int)this + 0x10))))) {
    while( true ) {
      iVar5 = FUN_1004fd6e((int *)((int)this + 0x44));
      if (iVar5 == 0) break;
      local_20 = 0;
      local_28[0] = 0;
      local_28[1] = 0;
      (*(code *)**(undefined4 **)this)(iVar5,&local_20,local_28);
      puVar3 = (undefined4 *)FUN_1004c2fd((void *)((int)this + 0x34),local_28);
      if (puVar3 != (undefined4 *)0x0) {
        this_01 = (int *)*puVar3;
        uVar2 = 0;
        if (this_01[1] != 0) {
          do {
            if (*(int *)(*this_01 + uVar2 * 8) == iVar5) {
              FUN_1004c39e(this_01,uVar2);
              puVar3 = (undefined4 *)*puVar3;
              if (puVar3[1] == 0) {
                if (puVar3 != (undefined4 *)0x0) {
                  thunk_FUN_100503f6((LPVOID)*puVar3);
                  FUN_100503f6(puVar3);
                }
                FUN_1004c33a((void *)((int)this + 0x34),local_28);
              }
              uVar2 = *(uint *)((int)this + 0x10);
              *(uint *)((int)this + 0x10) = uVar2 - (uint)local_20;
              *(uint *)((int)this + 0x14) =
                   (*(int *)((int)this + 0x14) - local_20._4_4_) - (uint)(uVar2 < (uint)local_20);
              break;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < (uint)this_01[1]);
        }
      }
      (**(code **)(*(int *)this + 4))(iVar5);
      if ((*(uint *)((int)this + 0x14) <= *(uint *)((int)this + 0xc)) &&
         ((*(uint *)((int)this + 0x14) < *(uint *)((int)this + 0xc) ||
          (*(uint *)((int)this + 0x10) <= *(uint *)((int)this + 8))))) break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x18));
  if (local_9 == '\0') {
    (**(code **)(*(int *)this + 4))(param_1);
  }
  return;
}

