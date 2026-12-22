/*
 * FUN_10034bf0 at 10034bf0
 * undefined __thiscall FUN_10034bf0(void * this, int param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * Address ranges: 10034bf0-10034e4d;10034e5d-100350f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Switch with 1 destination removed at 0x10034e47 */
/* WARNING: Exceeded maximum restarts with more pending */

void __thiscall
FUN_10034bf0(void *this,int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 local_f28 [1792];
  undefined1 local_828 [600];
  undefined1 *local_5d0;
  undefined4 local_5cc;
  undefined8 local_5c8;
  undefined8 local_5c0;
  int local_5b8 [12];
  undefined1 *local_588;
  undefined2 local_584;
  int local_580 [5];
  undefined1 local_56a [66];
  undefined4 local_528;
  undefined4 local_524;
  undefined4 local_520;
  undefined8 local_51c;
  undefined4 local_514;
  int local_510 [29];
  char acStack_49a [106];
  undefined1 *local_430;
  char local_41d;
  int local_418 [178];
  undefined1 local_150 [72];
  uint local_108;
  uint local_104;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint local_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  uint local_ac;
  uint local_a8 [7];
  undefined4 auStack_8c [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  uint local_54;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined1 local_40;
  int *local_3c;
  uint local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c;
  undefined8 local_28;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  
  local_34 = param_1 * 0x18;
  iVar2 = *(int *)this;
  *(undefined4 *)(local_34 + iVar2) = param_2;
  *(undefined4 *)(local_34 + 4 + iVar2) = param_3;
  iVar2 = *(int *)this;
  *(undefined8 *)(local_34 + iVar2 + 8) = *(undefined8 *)param_4;
  *(int *)(local_34 + iVar2 + 0x10) = param_4[2];
  local_18 = *param_4;
  local_3c = this;
  local_30 = FUN_100588fb(*param_4,(int)local_f28,(char)param_4[2]);
  local_1c = 0;
  local_2c = (undefined4 *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x10) * 0x1510 + 0x510)
  ;
  if (*(int *)(local_18 + 4) == 0) {
    (**(code **)(*(int *)*local_2c + 0x2c))
              ((int *)*local_2c,local_f28,local_30,
               *(undefined4 *)(param_4[1] * 4 + *(int *)((int)this + 0x14)),
               *(undefined4 *)(param_4[1] * 4 + *(int *)((int)this + 0x18)),&local_1c);
    iVar2 = *(int *)this;
  }
  else {
    local_20 = *(uint *)(local_18 + 8);
    local_28 = 0;
    uVar5 = 0;
    local_28._4_4_ = 0;
    local_14 = 0;
    local_104 = local_28._4_4_;
    uVar3 = local_28._4_4_;
    if (local_20 != 0) {
      do {
        lVar7 = __allshl(*(char *)(local_18 + 0x214 + uVar5) << 2,0);
        local_14 = local_14 | (uint)lVar7;
        local_104 = uVar3 | (uint)((ulonglong)lVar7 >> 0x20);
        uVar5 = uVar5 + 1;
        uVar3 = local_104;
      } while (uVar5 < local_20);
    }
    local_44 = 0x200;
    local_40 = 1;
    puVar1 = (undefined4 *)FUN_100d0ac9(0x200);
    local_5d0 = local_828;
    local_5cc = local_fc;
    local_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    local_5c8 = 0;
    local_5c0 = 0;
    local_4c = puVar1;
    FUN_100d150c(local_580,0,0x58);
    local_514 = 0;
    local_51c = 0;
    FUN_100d150c(local_418,0,0x2c8);
    FUN_1004ef90(local_150);
    local_108 = local_14;
    FUN_100d150c(local_510,0,0xf8);
    local_41d = '\x01';
    local_430 = local_150;
    FUN_100d150c(local_5b8,0,0x38);
    local_5b8[0] = 0x10040;
    local_588 = local_56a;
    local_584 = 0x40;
    local_510[3] = 0x110800;
    local_510[2] = 0x210800;
    local_510[1] = 0x310800;
    local_510[0] = 0x410800;
    local_510[4] = 0x410802;
    local_528 = 0x110400;
    local_524 = 0x410400;
    local_520 = 0x20000d00;
    if (local_41d != '\0') {
      cVar4 = '\0';
      uVar3 = 0;
      do {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
        acStack_49a[uVar3] = cVar4;
        cVar4 = cVar4 + '\x01';
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x11);
    }
    *puVar1 = 0x43425844;
    local_48 = puVar1 + 9;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 1;
    puVar1[6] = 0;
    puVar1[7] = 1;
    puVar1[8] = 0;
    puVar1[8] = (int)local_48 - (int)puVar1;
    FUN_1006c711(&local_4c,(int)&local_5d0,0);
    iVar2 = (int)local_48 - (int)local_4c;
    local_a8[1] = 0;
    local_28 = CONCAT44(iVar2,(undefined4)local_28);
    local_4c[6] = iVar2;
    puVar1 = local_4c + 5;
    local_a8[0] = 0;
    local_14 = iVar2 - 0x14;
    local_a8[2] = 0x67452301;
    local_38 = local_14 * 8;
    uVar3 = local_14 & 0xffffffc0;
    local_a8[3] = 0xefcdab89;
    local_a8[4] = 0x98badcfe;
    local_a8[5] = 0x10325476;
    local_20 = local_38;
    FUN_100cbb04(local_a8,(undefined1 *)puVar1,uVar3);
    local_14 = local_14 - uVar3;
    local_18 = 0x40 - local_14;
    puVar6 = (undefined1 *)((int)puVar1 + uVar3);
    if (local_14 < 0x38) {
      FUN_100cbb04(local_a8,(undefined1 *)&local_38,4);
      uVar3 = local_14;
      if (local_14 != 0) {
        FUN_100cbb04(local_a8,puVar6,local_14);
      }
      FUN_100d1540((undefined4 *)((int)auStack_8c + uVar3),(undefined4 *)&DAT_100e07d8,local_18 - 4)
      ;
      local_e8 = local_a8[6];
      uStack_e4 = CONCAT44(auStack_8c[1],auStack_8c[0]);
      local_ac = (local_20 | 4) >> 2;
      uStack_b0 = local_58;
      uStack_dc = CONCAT44(auStack_8c[3],auStack_8c[2]);
      uStack_d4 = CONCAT44(uStack_78,uStack_7c);
      uStack_cc = CONCAT44(local_70,uStack_74);
      uStack_c4 = CONCAT44(uStack_68,uStack_6c);
      local_bc = uStack_64;
      uStack_b8 = (undefined4)local_60;
      local_b4 = (undefined4)((ulonglong)local_60 >> 0x20);
      local_54 = local_ac;
    }
    else {
      FUN_100cbb04(local_a8,puVar6,local_14);
      FUN_100cbb04(local_a8,&DAT_100e07d8,local_18);
      local_e8 = local_20;
      uStack_e4 = 0;
      local_ac = (local_20 | 4) >> 2;
      uStack_dc = 0;
      uStack_d4 = 0;
      uStack_cc = 0;
      uStack_c4 = 0;
      local_bc = 0;
      uStack_b8 = 0;
      local_b4 = 0;
      uStack_b0 = 0;
    }
    FUN_100cb33f((int *)(local_a8 + 2),(int *)&local_e8);
    puVar1 = local_4c;
    local_4c[1] = local_a8[2];
    local_4c[2] = local_a8[3];
    local_4c[3] = local_a8[4];
    local_4c[4] = local_a8[5];
    (**(code **)(*(int *)*local_2c + 0x2c))
              ((int *)*local_2c,local_f28,local_30,local_4c,local_28._4_4_,&local_1c);
    thunk_FUN_100d0aac(puVar1);
    iVar2 = *local_3c;
  }
  *(undefined4 *)(iVar2 + 0x14 + local_34) = local_1c;
  return;
}

