/*
 * FUN_1008ed01 at 1008ed01
 * undefined __thiscall FUN_1008ed01(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1008ed01-1008ed7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1008ed01(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  BOOL BVar3;
  longlong lVar4;
  undefined8 uVar5;
  LARGE_INTEGER local_c;
  
  local_c.s.LowPart = (DWORD)this;
  local_c.s.HighPart = (LONG)this;
  puVar2 = FUN_1008e4ed(this,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_1008e5f4(this,puVar2);
    cVar1 = (**(code **)(*(int *)this + 0xb4))(param_2,param_3,param_4);
    if (cVar1 == '\0') {
      BVar3 = QueryPerformanceFrequency(&local_c);
      if (BVar3 != 0) {
        lVar4 = __allmul(*(uint *)(puVar2[5] * 0xc18 + 0x10cc8 + (int)this),
                         *(int *)(puVar2[5] * 0xc18 + 0x10ccc + (int)this),1000,0);
        uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),local_c.s.LowPart,
                         local_c.s.HighPart);
        Sleep((DWORD)uVar5);
      }
    }
  }
  return;
}

