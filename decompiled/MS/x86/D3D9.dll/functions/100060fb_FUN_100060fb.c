/*
 * FUN_100060fb at 100060fb
 * undefined __thiscall FUN_100060fb(void * this, char param_1)
 * Address ranges: 100060fb-100062d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100060fb(void *this,char param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint local_c;
  uint local_8;
  
  FUN_100181cb((int)this);
  local_8 = *(uint *)((int)this + 0xccc);
  uVar6 = 0;
  bVar8 = local_8 == 0;
  if (!bVar8) {
    for (; (local_8 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
    }
  }
  while (!bVar8) {
    pbVar3 = (byte *)((int)&local_8 + ((int)uVar6 >> 3));
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar6 & 7));
    piVar4 = *(int **)((int)this + (uVar6 & 0xff) * 4 + 0x1258);
    if ((piVar4 != (int *)0x0) &&
       (((iVar5 = piVar4[6], iVar5 == 3 || (iVar5 == 4)) || (iVar5 == 5)))) {
      (**(code **)(*piVar4 + 0x10))();
    }
    uVar6 = 0;
    bVar8 = local_8 == 0;
    if (!bVar8) {
      for (; (local_8 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
  }
  local_8 = *(uint *)((int)this + 0x6680);
  *(undefined4 *)((int)this + 0xccc) = 0;
  uVar6 = 0;
  bVar8 = local_8 == 0;
  if (!bVar8) {
    for (; (local_8 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
    }
  }
  while (!bVar8) {
    pbVar3 = (byte *)((int)&local_8 + ((int)uVar6 >> 3));
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar6 & 7));
    piVar4 = *(int **)((int)this + (uVar6 & 0xff) * 4 + 0x1298);
    if ((piVar4 != (int *)0x0) &&
       (((iVar5 = piVar4[6], iVar5 == 3 || (iVar5 == 4)) || (iVar5 == 5)))) {
      (**(code **)(*piVar4 + 0x10))();
    }
    uVar6 = 0;
    bVar8 = local_8 == 0;
    if (!bVar8) {
      for (; (local_8 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
  }
  uVar6 = *(uint *)((int)this + 0x667c);
  *(undefined4 *)((int)this + 0x6680) = 0;
  if ((uVar6 != 0) || (*(int *)((int)this + 0x6688) != 0)) {
    piVar4 = (int *)FUN_10008756((void *)((int)this + 0xe48),(uint *)((int)this + 0x6674));
    local_8 = *(uint *)((int)this + 0x6678) & uVar6;
    uVar6 = (int)this + 0x1258;
    uVar2 = 0;
    if (local_8 != 0) {
      for (; (local_8 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
      }
    }
    local_c = uVar6;
    if (local_8 == 0) {
    }
    else {
      pbVar3 = (byte *)((int)&local_8 + ((int)uVar2 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar2 & 7));
      while( true ) {
        if (piVar4 == (int *)0x0) {
          iVar5 = 0;
          iVar7 = (int)this + 0xe58;
        }
        else {
          iVar5 = *piVar4;
          iVar7 = iVar5;
        }
        FUN_10013ecf(*(void **)(uVar6 + (uVar2 & 0xff) * 4),iVar5,iVar7);
        uVar2 = 0;
        if (local_8 != 0) {
          for (; (local_8 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        if (local_8 == 0) break;
        pbVar3 = (byte *)((int)&local_8 + ((int)uVar2 >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar2 & 7));
      }
    }
    uVar2 = local_c;
    local_8 = *(uint *)((int)this + 0x6688) & *(uint *)((int)this + 0x6684);
    uVar6 = 0;
    bVar8 = local_8 != 0;
    if (bVar8) {
      for (; (local_8 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    *(undefined4 *)((int)this + 0x667c) = 0;
    while (bVar8) {
      pbVar3 = (byte *)((int)&local_8 + ((int)uVar6 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar6 & 7));
      if (piVar4 == (int *)0x0) {
        iVar5 = 0;
        iVar7 = (int)this + 0xe58;
      }
      else {
        iVar5 = *piVar4;
        iVar7 = iVar5;
      }
      FUN_10013ecf(*(void **)(uVar2 + (uVar6 & 0xff) * 4),iVar5,iVar7);
      uVar6 = 0;
      bVar8 = local_8 != 0;
      if (bVar8) {
        for (; (local_8 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
    }
    *(undefined4 *)((int)this + 0x6688) = 0;
  }
  local_c = *(uint *)((int)this + 0x668c);
  uVar6 = 0;
  bVar8 = local_c == 0;
  if (!bVar8) {
    for (; (local_c >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
    }
  }
  while (!bVar8) {
    pbVar3 = (byte *)((int)&local_c + ((int)uVar6 >> 3));
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar6 & 7));
    puVar1 = *(undefined4 **)((int)this + (uVar6 & 0xff) * 4 + 26000);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    uVar6 = 0;
    bVar8 = local_c == 0;
    if (!bVar8) {
      for (; (local_c >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
  }
  *(undefined4 *)((int)this + 0x668c) = 0;
  if (*(char *)((int)this + 0x669c) != '\0') {
    if (*(undefined4 **)((int)this + 0x658c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 0x658c))();
    }
    *(undefined1 *)((int)this + 0x669c) = 0;
  }
  if (param_1 != '\0') {
    FUN_10017fd8((int)this);
  }
  return;
}

