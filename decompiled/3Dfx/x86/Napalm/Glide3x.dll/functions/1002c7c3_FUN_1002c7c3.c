/*
 * FUN_1002c7c3 at 1002c7c3
 * undefined __fastcall FUN_1002c7c3(int param_1, int * param_2, int * param_3, int param_4, char param_5)
 * Address ranges: 1002c7c3-1002c909
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002c7c3(int param_1,int *param_2,int *param_3,int param_4,char param_5)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  ushort local_18 [4];
  undefined2 *local_10;
  int *local_c;
  int local_8;
  
  puVar4 = (undefined2 *)(((param_5 != '\0') - 1 & 0xffffffc8) + 0xe8 + (int)param_2);
  local_18[0] = puVar4[param_4 * 7];
  local_18[1] = puVar4[param_4 * 7 + 1];
  local_18[2] = puVar4[param_4 * 7 + 2];
  local_18[3] = puVar4[param_4 * 7 + 3];
  _param_5 = 0;
  local_10 = puVar4;
  local_c = param_2;
  local_8 = param_1;
  do {
    uVar2 = local_18[_param_5] & 0xf0;
    if (((uVar2 == 0x10) || (uVar2 == 0x30)) || (uVar2 == 0x20)) {
      uVar2 = local_18[_param_5];
      uVar5 = (uint)((byte)uVar2 & 0xf);
      if (((local_c[uVar5 + 0x1b] == 0) && (local_c[uVar5 + 0x1e] == 0)) &&
         (local_c[uVar5 + 0x21] == 0)) {
        cVar1 = *(char *)((int)local_c + uVar5 + 0xa5);
        FUN_100262e2(local_8,uVar5,local_c,param_3,*(char *)((int)local_c + uVar5 + 0xa8) != -1,
                     *(char *)((int)local_c + uVar5 + 0xab) != -1,cVar1 != -1);
        if ((cVar1 != -1) && (iVar3 = uVar5 * 0x250, *(int *)(local_8 + 0x1ec + iVar3) != 0)) {
          uVar5 = (uint)(ushort)((CONCAT11((byte)uVar2,cVar1) & 0xfff) >> 8 | 0x2010);
          FUN_10029e02(puVar4,uVar5,(float)uVar5,0,(float)(iVar3 + 0x1d0),iVar3 + 0x1e0,local_c,
                       param_3);
        }
      }
    }
    _param_5 = _param_5 + 1;
  } while (_param_5 < 4);
  return;
}

