/*
 * FUN_10004de6 at 10004de6
 * undefined4 __thiscall FUN_10004de6(void * this, int param_1, int param_2, uint param_3, void * param_4, int param_5, uint param_6, int param_7, uint param_8, int param_9, undefined4 param_10, char param_11)
 * Address ranges: 10004de6-10005040
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10004de6(void *this,int param_1,int param_2,uint param_3,void *param_4,int param_5,uint param_6,
            int param_7,uint param_8,int param_9,undefined4 param_10,char param_11)

{
  byte *pbVar1;
  bool bVar2;
  void *this_00;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_ec [2];
  undefined1 auStack_e4 [204];
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_10 = 0x8876086c;
  if ((param_9 == 0) || (*(int *)(param_9 + 0x980) == 0)) {
    bVar2 = false;
    local_6 = '\0';
  }
  else {
    bVar2 = true;
    local_6 = '\x01';
  }
  if ((!bVar2) || (local_5 = '\x01', *(byte *)(*(int *)(param_9 + 0x97c) + 1) < 3)) {
    local_5 = '\0';
  }
  uVar7 = MXCSR;
  if ((((*(int *)(param_7 + 4) != 3) &&
       (uVar3 = (param_2 + param_3) * *(int *)(param_7 + 0xc),
       uVar3 < *(uint *)((int)param_4 + 0x10) || uVar3 - *(uint *)((int)param_4 + 0x10) == 0)) &&
      ((*(char *)(param_7 + 0x15) == '\x04' || (local_5 != '\0')))) &&
     ((*(uint *)((int)this + 0x587c) & *(uint *)(param_6 + 0x10)) == *(uint *)(param_6 + 0x10))) {
    local_14 = this;
    FUN_100aedcc(local_ec,0,0xcc);
    uVar7 = MXCSR;
    local_18 = MXCSR;
    MXCSR = 0x3fc0;
    local_c = 0;
    iVar4 = FUN_10010e30(param_4,0,0,&local_c,(undefined1 *)(param_8 & 0xfffffffe));
    this_00 = local_14;
    if (-1 < iVar4) {
      local_10 = CONCAT31(local_10._1_3_,*(int *)((int)local_14 + 0x4ac) != 0);
      if (local_6 == '\0') {
        uVar6 = FUN_10007e63(local_14,param_6,(int)local_ec);
        if ((char)uVar6 != '\0') {
          uVar3 = 0;
          if ((char)local_10 != '\0') {
            uVar3 = 2;
          }
          FUN_10016e04(this_00,local_ec,local_c,param_7,
                       -(uint)(*(int *)((int)this_00 + 0x4b0) != 0) & 4 | uVar3 | 1,param_2,param_3,
                       param_1,param_8 == 1);
        }
      }
      else {
        param_8 = 0;
        if (*(int *)(param_6 + 8) != 0) {
          do {
            uVar3 = (uint)*(byte *)(param_8 + 0x9c + param_6);
            iVar4 = (int)*(char *)(param_6 + 0x14 + uVar3 * 8);
            local_ec[uVar3 * 3] =
                 *(int *)(*(int *)((int)this_00 + iVar4 * 4 + 0x57bc) + 4) +
                 (uint)*(byte *)(param_6 + 0x17 + uVar3 * 8) * 4;
            auStack_e4[uVar3 * 0xc] = *(undefined1 *)(param_6 + 0x18 + uVar3 * 8);
            auStack_e4[uVar3 * 0xc + 1] = *(undefined1 *)(param_6 + 0x15 + uVar3 * 8);
            *(undefined4 *)(auStack_e4 + uVar3 * 0xc + -4) =
                 *(undefined4 *)((int)this_00 + iVar4 * 4 + 0x57fc);
            param_8 = param_8 + 1;
            uVar7 = local_18;
          } while (param_8 < *(uint *)(param_6 + 8));
        }
        puVar5 = *(undefined4 **)(param_9 + 0x984);
        pbVar1 = *(byte **)(param_9 + 0x980);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = FUN_1000cd16(pbVar1);
          *(undefined4 **)(param_9 + 0x984) = puVar5;
        }
        FUN_1000cfd6(local_14,pbVar1,(undefined *)puVar5,*(int *)(param_9 + 0x168),(int)local_ec,
                     param_5,local_c,param_7,param_2,param_3,param_1,(char)local_10,param_11);
      }
      FUN_10010fc2((int)param_4);
      if ((char)local_10 != '\0') {
        *(byte *)((int)param_4 + 100) =
             *(byte *)((int)param_4 + 100) | ~(byte)(*(uint *)((int)param_4 + 0x34) >> 5) & 1;
      }
      local_10 = 0;
    }
  }
  MXCSR = uVar7;
  return local_10;
}

