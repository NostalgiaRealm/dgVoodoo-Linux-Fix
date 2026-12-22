/*
 * FUN_1003577e at 1003577e
 * undefined __fastcall FUN_1003577e(int param_1, int * param_2, int * param_3, int param_4, char param_5)
 * Address ranges: 1003577e-1003584b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003577e(int param_1,int *param_2,int *param_3,int param_4,char param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort local_c [4];
  
  iVar3 = param_4 * 0xe;
  iVar4 = ((param_5 != '\0') - 1 & 0xffffffc8) + 0xe8;
  uVar5 = 0;
  local_c[1] = *(undefined2 *)((int)param_2 + iVar3 + 2 + iVar4);
  local_c[0] = *(undefined2 *)((int)param_2 + iVar3 + iVar4);
  local_c[3] = *(undefined2 *)((int)param_2 + iVar3 + 6 + iVar4);
  local_c[2] = *(undefined2 *)((int)param_2 + iVar3 + 4 + iVar4);
  do {
    uVar1 = local_c[uVar5] & 0xf0;
    if ((((uVar1 == 0x10) || (uVar1 == 0x30)) || (uVar1 == 0x20)) &&
       (((uVar2 = (byte)local_c[uVar5] & 0xffffff0f, param_2[uVar2 + 0x1b] == 0 &&
         (param_2[uVar2 + 0x1e] == 0)) && (param_2[uVar2 + 0x21] == 0)))) {
      FUN_1003021b(param_1,uVar2,param_2,param_3,*(char *)((int)param_2 + uVar2 + 0xa8) != -1,
                   *(char *)((int)param_2 + uVar2 + 0xab) != -1,
                   *(char *)((int)param_2 + uVar2 + 0xa5) != -1);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 4);
  return;
}

