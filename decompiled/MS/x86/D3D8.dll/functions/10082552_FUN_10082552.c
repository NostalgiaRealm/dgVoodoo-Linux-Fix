/*
 * FUN_10082552 at 10082552
 * bool __fastcall FUN_10082552(void * param_1)
 * Address ranges: 10082552-100825dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10082552(void *param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  bool bVar2;
  
  if (*(int *)((int)param_1 + 0x74) == 3) {
    FUN_10011296(param_1);
    piVar1 = (int *)FUN_100ae389((uint)*(ushort *)((int)param_1 + 0xc) *
                                 *(int *)((int)param_1 + 0x14));
    *(int **)((int)param_1 + 100) = piVar1;
    if (piVar1 != (int *)0x0) {
      FUN_100aedcc(piVar1,0,(uint)*(ushort *)((int)param_1 + 0xc) * *(int *)((int)param_1 + 0x14));
    }
    bVar2 = *(int *)((int)param_1 + 100) != 0;
  }
  else {
    FUN_10011296(param_1);
    if (*(char *)((int)param_1 + 0x91) != '\0') {
      FUN_100255af(param_1,(HANDLE)0x0,0,extraout_ECX,(void *)0x0);
    }
    bVar2 = true;
    if (*(char *)((int)param_1 + 0x48) != '\0') {
      *(undefined1 *)((int)param_1 + 0x38) = 2;
      *(undefined1 *)((int)param_1 + 0x39) = 1;
      *(undefined1 *)((int)param_1 + 0x3a) = 0;
      *(undefined4 *)((int)param_1 + 0x3c) = 3;
      *(undefined1 *)((int)param_1 + 0x40) = 2;
      *(undefined1 *)((int)param_1 + 0x41) = 1;
      *(undefined1 *)((int)param_1 + 0x42) = 0;
      *(undefined4 *)((int)param_1 + 0x44) = 4;
    }
  }
  return bVar2;
}

