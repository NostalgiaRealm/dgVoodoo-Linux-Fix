/*
 * FUN_1000d347 at 1000d347
 * bool __fastcall FUN_1000d347(void * param_1)
 * Address ranges: 1000d347-1000d4b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1000d347(void *param_1)

{
  uint *puVar1;
  char cVar2;
  int extraout_EDX;
  undefined4 local_1c;
  int local_18;
  int local_10;
  int local_c;
  
  FUN_10021cea(param_1,&local_1c);
  cVar2 = FUN_10006946(*(int *)((int)param_1 + 0x34));
  if (cVar2 == '\0') {
    puVar1 = (uint *)((int)param_1 + 0x24);
    if (extraout_EDX == 0) {
      FUN_1000ac23(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                   *(uint *)((int)param_1 + 0x20),*puVar1,1,local_1c,local_18,local_10,0,0,0x28,0,
                   -(uint)(*puVar1 != 1) & 4,0,'\0','\0');
    }
    if (*(int *)((int)param_1 + 0x114) == 0) {
      FUN_1000ac23(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                   *(uint *)((int)param_1 + 0x20),*puVar1,1,local_1c,local_18,local_10,0,0,0x28,0,
                   -(uint)(*puVar1 != 1) & 4,0,'\0','\0');
    }
  }
  else if (extraout_EDX == 0) {
    FUN_1000ac23(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                 *(uint *)((int)param_1 + 0x20),*(uint *)((int)param_1 + 0x24),1,local_1c,local_18,0
                 ,0,0,8,0,0,0,'\0','\0');
    FUN_1000ac23(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                 *(uint *)((int)param_1 + 0x20),*(uint *)((int)param_1 + 0x24),1,local_1c,local_18,0
                 ,local_c,0,0x48,0,0,0,'\0','\0');
  }
  if ((*(int *)((int)param_1 + 0xf4) == 0) || (*(int *)((int)param_1 + 0x114) == 0)) {
    FUN_1000add6((void *)((int)param_1 + 0xe8),*(uint *)((int)param_1 + 0x20),
                 *(uint *)((int)param_1 + 0x24));
    FUN_1000add6((void *)((int)param_1 + 0x108),*(uint *)((int)param_1 + 0x20),
                 *(uint *)((int)param_1 + 0x24));
  }
  return *(int *)((int)param_1 + 0xf4) != 0;
}

