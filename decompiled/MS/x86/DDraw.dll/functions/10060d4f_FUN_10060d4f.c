/*
 * FUN_10060d4f at 10060d4f
 * undefined4 __thiscall FUN_10060d4f(void * this, int param_1, int param_2)
 * Address ranges: 10060d4f-10060dd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10060d4f(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062320)[iVar1]) {
      iVar1 = 0;
      goto LAB_10060d7b;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  iVar1 = *(int *)((int)this + 0x18);
  goto LAB_10060dce;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10060d7b:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062330)[iVar1]) {
      iVar1 = 0;
      goto LAB_10060d98;
    }
  }
  iVar1 = *(int *)((int)this + 0x24);
  goto LAB_10060dce;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10060d98:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062340)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062350)[iVar1]) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      iVar1 = *(int *)((int)this + 0x3c);
      goto LAB_10060dce;
    }
  }
  iVar1 = *(int *)((int)this + 0x30);
LAB_10060dce:
  return *(undefined4 *)(iVar1 + param_2 * 4);
}

