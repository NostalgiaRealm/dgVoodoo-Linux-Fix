/*
 * FUN_1003c110 at 1003c110
 * undefined4 * __thiscall FUN_1003c110(void * this, byte param_1)
 * Address ranges: 1003c110-1003c1fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003c110(void *this,byte param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int local_c;
  
  *(undefined ***)this = &PTR_FUN_100da134;
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_100da170;
  if (*(void **)((int)this + 0x40) == (void *)0x0) {
    uVar5 = 0;
    if (*(int *)((int)this + 0x4c) != 0) {
      local_c = 0;
      do {
        iVar3 = *(int *)((int)this + 0x48);
        if (*(int *)(iVar3 + 0x14 + local_c) != 0) {
          while( true ) {
            piVar2 = *(int **)(local_c + 0x14 + iVar3);
            uVar6 = (**(code **)(*piVar2 + 0x20))(piVar2);
            uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
            uVar1 = *(uint *)(local_c + iVar3 + 0x1c);
            if (uVar1 < uVar4) break;
            if (((uVar1 <= uVar4) && (*(uint *)(local_c + iVar3 + 0x18) <= (uint)uVar6)) ||
               (iVar3 = *(int *)((int)this + 0x48), *(int *)(uVar5 * 0x20 + 0x14 + iVar3) == 0))
            break;
          }
        }
        piVar2 = *(int **)(*(int *)((int)this + 0x48) + 0xc + local_c);
        (**(code **)(*piVar2 + 8))(piVar2);
        uVar5 = uVar5 + 1;
        local_c = local_c + 0x20;
      } while (uVar5 < *(uint *)((int)this + 0x4c));
    }
  }
  else if (*(int *)((int)this + 100) != 0) {
    FUN_100c156a(*(void **)((int)this + 0x40),*(int *)((int)this + 0x28),*(int *)((int)this + 0x68),
                 *(undefined4 *)((int)this + 0x6c),*(uint *)((int)this + 0x70),
                 *(uint *)((int)this + 0x74),*(int **)((int)this + 0x10),*(uint *)((int)this + 0x18)
                 ,*(undefined4 *)((int)this + 0x1c));
  }
  *(undefined ***)this = &PTR__scalar_deleting_destructor__100da13c;
  *(undefined ***)((int)this + 0x38) = &PTR_D3DPERF_GetStatus_100da158;
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0x48));
  *(undefined ***)((int)this + 0x38) = &PTR_D3DPERF_GetStatus_100da158;
  *(undefined ***)this = &PTR_FUN_100da1b8;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

