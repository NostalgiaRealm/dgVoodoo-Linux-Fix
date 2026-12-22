/*
 * FUN_1007a7e4 at 1007a7e4
 * bool __fastcall FUN_1007a7e4(void * param_1)
 * Address ranges: 1007a7e4-1007a954
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1007a7e4(void *param_1)

{
  uint *puVar1;
  char cVar2;
  int extraout_EDX;
  undefined4 local_1c;
  int local_18;
  int local_10;
  int local_c;
  
  FUN_1008f97b(param_1,&local_1c);
  cVar2 = FUN_1003a029(*(int *)((int)param_1 + 0x34));
  if (cVar2 == '\0') {
    puVar1 = (uint *)((int)param_1 + 0x24);
    if (extraout_EDX == 0) {
      FUN_10077f04(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                   *(uint *)((int)param_1 + 0x20),*puVar1,1,local_1c,local_18,local_10,0,0,0x28,0,
                   -(uint)(*puVar1 != 1) & 4,0,'\0','\0');
    }
    if (*(int *)((int)param_1 + 0x114) == 0) {
      FUN_10077f04(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                   *(uint *)((int)param_1 + 0x20),*puVar1,1,local_1c,local_18,local_10,0,0,0x28,0,
                   -(uint)(*puVar1 != 1) & 4,0,'\0','\0');
    }
  }
  else if (extraout_EDX == 0) {
    FUN_10077f04(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                 *(uint *)((int)param_1 + 0x20),*(uint *)((int)param_1 + 0x24),1,local_1c,local_18,0
                 ,0,0,8,0,0,0,'\0','\0');
    FUN_10077f04(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                 *(uint *)((int)param_1 + 0x20),*(uint *)((int)param_1 + 0x24),1,local_1c,local_18,0
                 ,local_c,0,0x48,0,0,0,'\0','\0');
  }
  if ((*(int *)((int)param_1 + 0xf4) == 0) || (*(int *)((int)param_1 + 0x114) == 0)) {
    FUN_100780b7((void *)((int)param_1 + 0xe8),*(uint *)((int)param_1 + 0x20),
                 *(uint *)((int)param_1 + 0x24));
    FUN_100780b7((void *)((int)param_1 + 0x108),*(uint *)((int)param_1 + 0x20),
                 *(uint *)((int)param_1 + 0x24));
  }
  return *(int *)((int)param_1 + 0xf4) != 0;
}

