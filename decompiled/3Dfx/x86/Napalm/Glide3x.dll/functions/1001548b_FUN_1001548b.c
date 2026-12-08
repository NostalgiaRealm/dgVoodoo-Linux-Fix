/*
 * FUN_1001548b at 1001548b
 * bool __fastcall FUN_1001548b(int param_1)
 * Address ranges: 1001548b-10015539
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1001548b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int local_14;
  uint local_10;
  uint local_c [2];
  
  FUN_10043061((void *)(*(int *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1344) + 4),'\0');
  iVar1 = *(int *)(param_1 + 0x138);
  local_14 = 0;
  local_10 = 0xffffffff;
  local_c[0] = 0xffffffff;
  uVar2 = FUN_1001d602((void *)(param_1 + 0x380),*(undefined4 *)(iVar1 + 0xa0),
                       *(undefined4 *)(iVar1 + 0xa4),*(int *)(param_1 + 0x28),
                       (uint)*(byte *)(*(int *)(iVar1 + 4) + 0x54),&local_14,local_c,&local_10);
  bVar3 = (char)uVar2 != '\0';
  if (bVar3) {
    FUN_1001d81a(param_1 + 0x380);
    *(int *)(param_1 + 0x44c) = local_14;
    *(uint *)(param_1 + 0x454) = local_10;
    *(uint *)(param_1 + 0x450) = local_c[0];
  }
  return bVar3;
}

