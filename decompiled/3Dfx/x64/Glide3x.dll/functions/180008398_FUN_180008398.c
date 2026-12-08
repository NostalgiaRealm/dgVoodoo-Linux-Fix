/*
 * FUN_180008398 at 180008398
 * undefined __fastcall FUN_180008398(longlong param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6)
 * Address ranges: 180008398-180008494
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180008398(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6
                  )

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    plVar1 = *(longlong **)(param_1 + 0x18);
    if ((((param_2 != *(byte *)((longlong)plVar1 + 0x156)) ||
         (param_3 != *(byte *)((longlong)plVar1 + 0x157))) || (param_4 != *(byte *)(plVar1 + 0x2b)))
       || (((param_5 != *(byte *)((longlong)plVar1 + 0x159) ||
            (param_6 != *(uint *)((longlong)plVar1 + 0x15a))) ||
           (*(char *)((longlong)plVar1 + 0x29e) != '\0')))) {
      (**(code **)(*plVar1 + 400))();
      *(char *)(*(longlong *)(param_1 + 0x18) + 0x156) = (char)param_2;
      *(char *)(*(longlong *)(param_1 + 0x18) + 0x157) = (char)param_3;
      *(char *)(*(longlong *)(param_1 + 0x18) + 0x158) = (char)param_4;
      *(char *)(*(longlong *)(param_1 + 0x18) + 0x159) = (char)param_5;
      *(uint *)(*(longlong *)(param_1 + 0x18) + 0x15a) = param_6 & 0xff;
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x29e) = 0;
      FUN_180007958(param_1);
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x2a4) = 0;
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

