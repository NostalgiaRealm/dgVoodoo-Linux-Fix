/*
 * FUN_100506b4 at 100506b4
 * ulonglong __cdecl FUN_100506b4(byte * param_1, undefined4 * param_2, uint param_3, uint param_4)
 * Address ranges: 100506b4-100508a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x100507ca) */
/* WARNING: Removing unreachable block (ram,0x10050845) */

ulonglong __cdecl FUN_100506b4(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uStack_10;
  uint local_c;
  uint local_8;
  
  bVar5 = *param_1;
  pbVar1 = param_1;
  while (pbVar6 = pbVar1 + 1, (&DAT_10059058)[bVar5] == '\x01') {
    pbVar1 = pbVar6;
    bVar5 = *pbVar6;
  }
  if (bVar5 == 0x2d) {
    param_4 = param_4 | 2;
LAB_100506ef:
    bVar5 = *pbVar6;
    pbVar6 = pbVar1 + 2;
  }
  else if (bVar5 == 0x2b) goto LAB_100506ef;
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (bVar5 != 0x30) {
      param_3 = 10;
      goto LAB_10050755;
    }
    if ((*pbVar6 != 0x78) && (*pbVar6 != 0x58)) {
      param_3 = 8;
      goto LAB_10050755;
    }
    param_3 = 0x10;
  }
  else if ((param_3 != 0x10) || (bVar5 != 0x30)) goto LAB_10050755;
  if ((*pbVar6 == 0x78) || (*pbVar6 == 0x58)) {
    bVar5 = pbVar6[1];
    pbVar6 = pbVar6 + 2;
  }
LAB_10050755:
  uVar7 = __aulldiv(0xffffffff,0xffffffff,param_3,0);
  uVar2 = 0;
  local_c = param_4;
  do {
    local_8 = (uint)uVar2;
    iVar3 = FUN_1005046d((uint)bVar5);
    if (iVar3 == 0) {
      uStack_10 = (uint)bVar5;
      iVar3 = FUN_1005044a(uStack_10);
      if (iVar3 == 0) break;
      iVar3 = (int)(char)bVar5;
      if ((0x60 < iVar3) && (iVar3 < 0x7b)) {
        iVar3 = iVar3 + -0x20;
      }
      uVar4 = iVar3 - 0x37;
    }
    else {
      uVar4 = (int)(char)bVar5 - 0x30;
    }
    if (param_3 <= uVar4) break;
    if ((uVar2 < uVar7) || ((uVar7 == uVar2 && (uVar4 <= (uint)(0xffffffff % (ulonglong)param_3)))))
    {
      lVar8 = __allmul(param_3,0,local_8,(int)(uVar2 >> 0x20));
      uVar2 = lVar8 + (ulonglong)uVar4;
      local_c = local_c | 8;
    }
    else {
      local_c = local_c | 0xc;
    }
    bVar5 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while( true );
  pbVar6 = pbVar6 + -1;
  if ((local_c & 8) == 0) {
    if (param_2 != (undefined4 *)0x0) {
      pbVar6 = param_1;
    }
    uVar2 = 0;
    goto LAB_10050880;
  }
  if ((local_c & 4) == 0) {
    if ((local_c & 1) != 0) goto LAB_10050880;
    if ((local_c & 2) != 0) {
      if (uVar2 < 0x8000000000000001) goto LAB_10050880;
LAB_10050877:
      uVar2 = 0x8000000000000000;
      goto LAB_10050880;
    }
    if ((uVar2 < 0x7fffffff00000000) || (uVar2 < 0x8000000000000000)) goto LAB_10050880;
  }
  else {
    if ((local_c & 1) != 0) {
      uVar2 = 0xffffffffffffffff;
      goto LAB_10050880;
    }
    if ((local_c & 2) != 0) goto LAB_10050877;
  }
  uVar2 = 0x7fffffffffffffff;
LAB_10050880:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar6;
  }
  if ((local_c & 2) == 0) {
    return uVar2;
  }
  return CONCAT44(-((int)(uVar2 >> 0x20) + (uint)((int)uVar2 != 0)),-(int)uVar2);
}

