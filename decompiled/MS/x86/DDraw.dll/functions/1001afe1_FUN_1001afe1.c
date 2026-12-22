/*
 * FUN_1001afe1 at 1001afe1
 * undefined __thiscall FUN_1001afe1(void * this, int * param_1)
 * Address ranges: 1001afe1-1001b273
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001afe1(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int *this_00;
  undefined4 *local_40;
  uint local_3c;
  undefined4 *local_38;
  uint local_34;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar12 = *(int *)(*(int *)((int)this + 0x24) + 8) * 0x1700;
  iVar1 = *(int *)((int)this + -0x80);
  uVar8 = FUN_1001addf((int)this + -0xc0);
  puVar11 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_40 = (undefined4 *)param_1[5];
  local_3c = param_1[6];
  local_38 = (undefined4 *)param_1[7];
  local_34 = param_1[8];
  local_c = 0;
  this_00 = (int *)(iVar12 + iVar1 + 0x1880);
  FUN_1005fb60(this_00);
  if ((char)this_00[0x5a] != '\0') {
    uVar9 = param_1[1] * *param_1 * 8;
    if (param_1[7] == 0) {
      uVar9 = param_1[1] * *param_1 * 4;
    }
    bVar7 = FUN_100568b1((void *)(iVar1 + 0x1bf0 + iVar12),uVar9,(int *)&local_14);
    puVar11 = local_14;
    if (bVar7) {
      puVar10 = FUN_1001aa11(param_1[1],*param_1 << 2,local_40,local_3c,local_14,*param_1 << 2);
      local_3c = *param_1 << 2;
      local_40 = puVar11;
      if (local_38 != (undefined4 *)0x0) {
        FUN_1001aa11(param_1[1],local_3c,local_38,local_34,puVar10,local_3c);
        local_34 = *param_1 << 2;
        local_38 = puVar10;
      }
    }
  }
  iVar1 = param_1[4];
  iVar12 = param_1[3];
  iVar2 = param_1[2];
  iVar3 = param_1[1];
  iVar4 = *param_1;
  uVar5 = *(undefined4 *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + -0x80);
  if ((char)this_00[0x5a] != '\0') {
    puVar10 = (undefined4 *)FUN_1005fa60(this_00,0x3c);
    if (puVar10 != (undefined4 *)0x0) {
      LOCK();
      this_00[0x10] = this_00[0x10] + 1;
      UNLOCK();
      puVar10[1] = 0x3c;
      puVar10[2] = uVar6;
      puVar10[3] = uVar8;
      puVar10[4] = uVar5;
      puVar10[5] = iVar4;
      puVar10[6] = iVar3;
      puVar10[7] = iVar2;
      puVar10[8] = iVar12;
      puVar10[9] = iVar1;
      puVar10[10] = local_40;
      puVar10[0xb] = local_3c;
      puVar10[0xc] = local_38;
      puVar10[0xd] = local_34;
      puVar10[0xe] = puVar11;
      puVar10[0xf] = local_10;
      puVar10[0x10] = local_c;
      puVar11 = (undefined4 *)((int)puVar10 + 0x47U & 0xfffffffc);
      *puVar11 = 0;
      *puVar10 = FUN_1001b33f;
      this_00[this_00[0x59] * 5 + 0x2a] = (int)puVar11;
      if (*(char *)((int)this_00 + 0x169) != '\0') {
        *this_00 = 0;
        SetEvent((HANDLE)this_00[0x28]);
        return;
      }
      goto LAB_1001b265;
    }
    FUN_1000f1ca(this_00);
  }
  puVar10 = (undefined4 *)this_00[0x54];
  *puVar10 = uVar6;
  puVar10[1] = uVar8;
  puVar10[2] = uVar5;
  puVar10[3] = iVar4;
  puVar10[4] = iVar3;
  puVar10[5] = iVar2;
  puVar10[6] = iVar12;
  puVar10[7] = iVar1;
  puVar10[8] = local_40;
  puVar10[9] = local_3c;
  puVar10[10] = local_38;
  puVar10[0xb] = local_34;
  puVar10[0xc] = puVar11;
  puVar10[0xd] = local_10;
  puVar10[0xe] = local_c;
  FUN_1001b33f(puVar10);
LAB_1001b265:
  *this_00 = 0;
  return;
}

