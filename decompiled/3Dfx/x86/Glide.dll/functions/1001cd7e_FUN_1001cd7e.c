/*
 * FUN_1001cd7e at 1001cd7e
 * undefined __thiscall FUN_1001cd7e(void * this, uint param_1)
 * Address ranges: 1001cd7e-1001ce93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001cd7e(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  LARGE_INTEGER local_18;
  int local_c;
  
  *(uint *)((int)this + 0x38) = (*(int *)((int)this + 0x38) + 1U) % 7;
  QueryPerformanceCounter(&local_18);
  local_c = *(int *)((int)this + 0x38);
  iVar1 = *(int *)((int)this + (local_c + 4) * 0x10 + 4);
  if ((local_18.s.HighPart <= iVar1) &&
     ((local_18.s.HighPart < iVar1 ||
      (local_18.s.LowPart <= *(uint *)((int)this + (local_c + 4) * 0x10))))) {
    do {
      do {
        QueryPerformanceCounter(&local_18);
        local_c = *(int *)((int)this + 0x38);
        iVar1 = *(int *)((int)this + local_c * 0x10 + 0x44);
      } while (local_18.s.HighPart < iVar1);
    } while ((local_18.s.HighPart <= iVar1) &&
            (local_18.s.LowPart <= *(uint *)((int)this + local_c * 0x10 + 0x40)));
  }
  iVar1 = local_c;
  if ((*(int *)((int)this + 0x34) < local_18.s.HighPart) ||
     ((*(int *)((int)this + 0x34) <= local_18.s.HighPart &&
      (*(uint *)((int)this + 0x30) < local_18.s.LowPart)))) {
    uVar6 = __alldiv(local_18.s.LowPart - *(uint *)((int)this + 0x18),
                     (local_18.s.HighPart - *(int *)((int)this + 0x1c)) -
                     (uint)(local_18.s.LowPart < *(uint *)((int)this + 0x18)),
                     *(uint *)((int)this + 0x10),*(uint *)((int)this + 0x14));
    uVar3 = (int)uVar6 + param_1;
    lVar5 = __allmul(*(uint *)((int)this + 0x10),*(int *)((int)this + 0x14),uVar3,0);
    iVar2 = (uint)lVar5 + *(uint *)((int)this + 0x18);
    iVar4 = (int)((ulonglong)lVar5 >> 0x20) + *(int *)((int)this + 0x1c) +
            (uint)CARRY4((uint)lVar5,*(uint *)((int)this + 0x18));
    *(int *)((int)this + 0x30) = iVar2;
    *(int *)((int)this + 0x34) = iVar4;
  }
  else {
    lVar5 = __allmul(param_1,0,*(uint *)((int)this + 0x10),*(int *)((int)this + 0x14));
    iVar2 = (uint)lVar5 + *(uint *)((int)this + 0x30);
    iVar4 = (int)((ulonglong)lVar5 >> 0x20) + *(int *)((int)this + 0x34) +
            (uint)CARRY4((uint)lVar5,*(uint *)((int)this + 0x30));
    *(int *)((int)this + 0x30) = iVar2;
    *(int *)((int)this + 0x34) = iVar4;
    uVar3 = *(int *)((int)this + ((local_c + 6U) % 7) * 0x10 + 0x48) + param_1;
    iVar1 = local_c;
  }
  *(int *)((int)this + (iVar1 + 4) * 0x10) = iVar2;
  *(int *)((int)this + (iVar1 + 4) * 0x10 + 4) = iVar4;
  *(uint *)((int)this + *(int *)((int)this + 0x38) * 0x10 + 0x48) = uVar3;
  FUN_1001bdaa(this,(uint *)&local_18);
  return;
}

