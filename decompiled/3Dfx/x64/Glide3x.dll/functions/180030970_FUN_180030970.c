/*
 * FUN_180030970 at 180030970
 * undefined __fastcall FUN_180030970(longlong param_1, uint * param_2, longlong * param_3, ulonglong param_4, char param_5)
 * Address ranges: 180030970-180030b3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030970(longlong param_1,uint *param_2,longlong *param_3,ulonglong param_4,char param_5)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ushort *puVar5;
  byte bVar6;
  ushort local_res10 [4];
  longlong *local_res18;
  
  lVar2 = (param_4 & 0xffffffff) * 0xe;
  puVar5 = (ushort *)((ulonglong)(-(uint)(param_5 != '\0') & 0x38) + 0xb8 + (longlong)param_2);
  local_res10[0] = puVar5[(param_4 & 0xffffffff) * 7];
  local_res10[1] =
       *(undefined2 *)
        ((longlong)param_2 + (ulonglong)(-(uint)(param_5 != '\0') & 0x38) + lVar2 + 0xba);
  local_res10[2] =
       *(undefined2 *)
        ((longlong)param_2 + (ulonglong)(-(uint)(param_5 != '\0') & 0x38) + lVar2 + 0xbc);
  lVar3 = 0;
  local_res10[3] =
       *(undefined2 *)
        ((longlong)param_2 + (ulonglong)(-(uint)(param_5 != '\0') & 0x38) + lVar2 + 0xbe);
  local_res18 = param_3;
  do {
    if ((((local_res10[lVar3] & 0xf0) - 0x10 & 0xffcf) == 0) &&
       ((local_res10[lVar3] & 0xf0) != 0x40)) {
      bVar6 = (byte)local_res10[lVar3] & 0xf;
      uVar4 = (ulonglong)bVar6;
      if ((param_2[uVar4 + 0x1d] == 0) &&
         ((param_2[uVar4 + 0x20] == 0 && (param_2[uVar4 + 0x23] == 0)))) {
        cVar1 = *(char *)((longlong)param_2 + uVar4 + 0xad);
        FUN_18002b97c(param_1,(uint)bVar6,param_2,param_3,
                      *(char *)((longlong)param_2 + uVar4 + 0xb0) != -1,
                      *(char *)((longlong)param_2 + uVar4 + 0xb3) != -1,cVar1 != -1);
        param_3 = local_res18;
        if ((cVar1 != -1) && (*(int *)(uVar4 * 0x1a0 + 0x17c + param_1) != 0)) {
          FUN_18002eea8(puVar5,bVar6 | 0x2010,bVar6 | 0x2010,0,(uint)bVar6 * 0x1a0 + 0x160,
                        (uint)bVar6 * 0x1a0 + 0x170,(int *)param_2,local_res18);
          param_3 = local_res18;
        }
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 4);
  return;
}

