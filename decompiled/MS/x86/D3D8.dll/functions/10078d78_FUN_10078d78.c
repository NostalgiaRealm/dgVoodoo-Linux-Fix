/*
 * FUN_10078d78 at 10078d78
 * undefined __thiscall FUN_10078d78(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10078d78-10078df6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10078d78(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  BOOL BVar3;
  longlong lVar4;
  undefined8 uVar5;
  LARGE_INTEGER local_c;
  
  local_c.s.LowPart = (DWORD)this;
  local_c.s.HighPart = (LONG)this;
  puVar2 = FUN_10078564(this,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_1007866b(this,puVar2);
    cVar1 = (**(code **)(*(int *)this + 0xa4))(param_2,param_3,param_4);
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

